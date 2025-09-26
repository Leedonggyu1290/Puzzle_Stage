#include "Move_Vertical.h"

// Sets default values
AMove_Vertical::AMove_Vertical()
{
	SceneRoot = CreateDefaultSubobject<USceneComponent>(TEXT("SceneRoot"));
	SetRootComponent(SceneRoot);

	StaticMeshComp = CreateDefaultSubobject<UStaticMeshComponent>(TEXT("StaticMesh"));
	StaticMeshComp->SetupAttachment(SceneRoot);

 	// Set this actor to call Tick() every frame.  You can turn this off to improve performance if you don't need it.
	PrimaryActorTick.bCanEverTick = true;

	RotationSpeed = 60.0f;
	ChangeRadius = 50.0f;
	CountDown = 10.0f;
}

// Called when the game starts or when spawned
void AMove_Vertical::BeginPlay()
{
	Super::BeginPlay();
	
	GetWorldTimerManager().SetTimer(MyTimerHandle, this, &AMove_Vertical::RepeatingPlusFunction, 1.0f, true, 10.0f);
}

void AMove_Vertical::RepeatingPlusFunction()
{
	if (--CountDown <= 0) {
		GetWorldTimerManager().ClearTimer(MyTimerHandle);
		CountDown = 10.0f;
		GetWorldTimerManager().SetTimer(MyTimerHandle, this, &AMove_Vertical::RepeatingMinusFuncion, 1.0f, true, 10.0f);
	}
	if (!FMath::IsNearlyZero(RotationSpeed)) {
		FVector CurLocation = GetActorLocation() + FVector(ChangeRadius, 0.0f, 0.0f);
		StaticMeshComp->AddLocalOffset(CurLocation);
	}
}

void AMove_Vertical::RepeatingMinusFuncion()
{
	if (--CountDown <= 0) {
		GetWorldTimerManager().ClearTimer(MyTimerHandle);
		CountDown = 10.0f;
		GetWorldTimerManager().SetTimer(MyTimerHandle, this, &AMove_Vertical::RepeatingPlusFunction, 1.0f, true, 10.0f);
	}
	if (!FMath::IsNearlyZero(RotationSpeed)) {
		FVector CurLocation = GetActorLocation() + FVector(ChangeRadius, 0.0f, 0.0f);
		StaticMeshComp->AddLocalOffset(-CurLocation);
	}
}

// Called every frame
void AMove_Vertical::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

	if (!FMath::IsNearlyZero(RotationSpeed)) {
		AddActorLocalRotation(FRotator(0.0f, RotationSpeed * DeltaTime, 0.0f));
	}

	/*if (!FMath::IsNearlyZero(MoveSpeed)) {
		AddActorLocalOffset(FVector(MoveSpeed * DeltaTime, 0.0f, 0.0f));
	}*/
}