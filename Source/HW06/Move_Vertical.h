#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "TimerManager.h"
#include "Move_Vertical.generated.h"

UCLASS()
class HW06_API AMove_Vertical : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMove_Vertical();

protected:
	// Called when the game starts or when spawned
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Move|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Move|Components")
	UStaticMeshComponent* StaticMeshComp;
	FTimerHandle MyTimerHandle;

	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = "Move|Properties")
	float RotationSpeed;
	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = "Move|Properties")
	float ChangeRadius;
	float CountDown;

	virtual void BeginPlay() override;
	void RepeatingPlusFunction();
	void RepeatingMinusFuncion();

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
