// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/SceneComponent.h"
#include "MovingPlatformsComponent.generated.h"


UCLASS( ClassGroup=(Blood_and_Honey), meta=(BlueprintSpawnableComponent) )
class BLOOD_AND_HONEY_API UMovingPlatformsComponent : public USceneComponent
{
	GENERATED_BODY()

public:	
	// Sets default values for this component's properties
	UMovingPlatformsComponent();

protected:
	// Called when the game starts
	virtual void BeginPlay() override;

public:	
	// Called every frame
	virtual void TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction) override;

private:
	friend class FMovingPlatformsCompVisualizer;

	//Parameters
	UPROPERTY(EditAnywhere) FVector MoveOffset;
	UPROPERTY(EditAnywhere) float Speed = 1.0f;

	//movement ways
	UPROPERTY(EditAnywhere) bool IsConsistent = false;
	UPROPERTY(EditAnywhere) bool PressureConsistent = false;

	//Enable movement for the component
	bool MoveEnable = true;

	//compute locations
	FVector StartRelativeLocation;
	FVector MoveOffsetNorm;
	float MaxDistance = 0.0f;
	float CurDistance = 0.0f;
	int MoveDir = 1;
};
