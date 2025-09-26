// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "Move_Horizontal.generated.h"

UCLASS()
class HW06_API AMove_Horizontal : public AActor
{
	GENERATED_BODY()
	
public:	
	// Sets default values for this actor's properties
	AMove_Horizontal();

protected:
	// Called when the game starts or when spawned
	UPROPERTY(VisibleAnywhere, BlueprintReadOnly, Category = "Move|Components")
	USceneComponent* SceneRoot;
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Move|Components")
	UStaticMeshComponent* StaticMeshComp;

	UPROPERTY(EditDefaultsOnly, BlueprintReadWrite, Category = "Move|Properties")
	float HorizontalSpeed;
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Move|Properties")
	float MaxRange;
	UPROPERTY(EditDefaultsOnly, BlueprintReadOnly, Category = "Move|Properties")
	float MinRange;
	bool isReturn;
	float CurHeight;

	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void Tick(float DeltaTime) override;

};
