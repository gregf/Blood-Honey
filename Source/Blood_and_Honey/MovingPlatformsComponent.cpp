// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatformsComponent.h"

// Sets default values for this component's properties
UMovingPlatformsComponent::UMovingPlatformsComponent()
{
	// Set this component to be initialized when the game starts, and to be ticked every frame.  You can turn these features
	// off to improve performance if you don't need them.
	PrimaryComponentTick.bCanEverTick = true;
}


// Called when the game starts
void UMovingPlatformsComponent::BeginPlay()
{
	Super::BeginPlay();

	//Set start location
	StartRelativeLocation = GetRelativeLocation();

	//Check for pranav so game doesnt explode
	if ((IsConsistent == true && PressureConsistent == true) || (IsConsistent == false && PressureConsistent == false))
	{
		MoveEnable = false;
	}


	if (IsConsistent == true)
	{
		//Compute normalized movement
		MoveOffsetNorm = MoveOffset;
		MoveOffsetNorm.Normalize();
		MaxDistance = MoveOffset.Length();
	}

	//Check if ticking is required
	SetComponentTickEnabled(MoveEnable);
}


// Called every frame
void UMovingPlatformsComponent::TickComponent(float DeltaTime, ELevelTick TickType, FActorComponentTickFunction* ThisTickFunction)
{
	Super::TickComponent(DeltaTime, TickType, ThisTickFunction);


	if (IsConsistent == true && MoveEnable == true)
	{
		//set compute distance
		CurDistance += DeltaTime * Speed * MoveDir;
		if (CurDistance >= MaxDistance || CurDistance <= 0.0f)
		{
			MoveDir *= -1;
		}

		//compute and set current location
		SetRelativeLocation(StartRelativeLocation + MoveOffsetNorm * CurDistance);
	}
	else if (PressureConsistent == true && MoveEnable == true)
	{

	}
}
