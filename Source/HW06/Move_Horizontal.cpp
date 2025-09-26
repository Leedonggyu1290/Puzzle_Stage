// Fill out your copyright notice in the Description page of Project Settings.


#include "Move_Horizontal.h"

// Sets default values
AMove_Horizontal::AMove_Horizontal()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	HorizontalSpeed = 1000.0f;
	MaxRange = 1000.0f;
	MaxRange = FMath::RandRange(700.0f, 1000.0f);
	MinRange = 0.0f;
	isReturn = true;
	CurHeight = 0.0f;
}

// Called when the game starts or when spawned
void AMove_Horizontal::BeginPlay()
{
	Super::BeginPlay();
	
}

// Called every frame
void AMove_Horizontal::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	CurHeight = GetActorLocation().Z;

	if (CurHeight >= MaxRange) {
		isReturn = false;
	}
	else if (CurHeight <= MinRange) {
		isReturn = true;
	}

	if (isReturn) {
		if (!FMath::IsNearlyZero(HorizontalSpeed)) {
			FVector curLocation = GetActorLocation() + FVector(0.0f, 0.0f, HorizontalSpeed * DeltaTime);
			SetActorLocation(curLocation);
		}
	}
	else {
		if (!FMath::IsNearlyZero(HorizontalSpeed)) {
			FVector curLocation = GetActorLocation() + FVector(0.0f, 0.0f, -(HorizontalSpeed * DeltaTime));
			SetActorLocation(curLocation);
		}
	}
}

