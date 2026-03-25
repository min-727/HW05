// Fill out your copyright notice in the Description page of Project Settings.


#include "MyActor.h"

// Sets default values
AMyActor::AMyActor()
{
 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

}

// Called when the game starts or when spawned
void AMyActor::BeginPlay()
{
	Super::BeginPlay();
	
	num = 0;
	
}

// Called every frame
void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);
	
	if (num < 10) {
		Move();
		Turn();

		num++;
	}

}

void AMyActor::Move()
{
	float Distance_x = FMath::RandRange(10.f, 100.f);
	float Distance_y = FMath::RandRange(10.f, 100.f);
	float Distance_z = FMath::RandRange(10.f, 100.f);

	SetActorLocation(FVector(Distance_x, Distance_y, Distance_z));

	if (GEngine)
	{
		GEngine->AddOnScreenDebugMessage(
			-1,
			2.f,
			FColor::Green,
			FString::Printf(TEXT("Location: X=%.2f Y=%.2f Z=%.2f"),
				Distance_x, Distance_y, Distance_z)
		);
	}
}

void AMyActor::Turn()
{
	float Angle_x = FMath::RandRange(0.f, 180.f);
	float Angle_y = FMath::RandRange(0.f, 180.f);
	float Angle_z = FMath::RandRange(0.f, 180.f);



	SetActorRotation(FRotator(Angle_x, Angle_y, Angle_z));
}