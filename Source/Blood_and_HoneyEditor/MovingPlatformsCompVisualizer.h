// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "ComponentVisualizer.h"
#include "Blood_and_Honey/MovingPlatformsComponent.h"

/**
 * 
 */
class BLOOD_AND_HONEYEDITOR_API FMovingPlatformsCompVisualizer : public FComponentVisualizer
{
public:
	void DrawVisualization(const UActorComponent* Component, const FSceneView* View, FPrimitiveDrawInterface* PDI) override;
};