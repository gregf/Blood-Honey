// Fill out your copyright notice in the Description page of Project Settings.


#include "MovingPlatformsCompVisualizer.h"

void FMovingPlatformsCompVisualizer::DrawVisualization(const UActorComponent* Component, const FSceneView* View, FPrimitiveDrawInterface* PDI)
{
	//get our move component
	const UMovingPlatformsComponent* MoveComponent = Cast<UMovingPlatformsComponent>(Component);
	if (MoveComponent) 
	{
		PDI->DrawLine(
			MoveComponent->GetComponentLocation(),
			MoveComponent->GetComponentLocation() + MoveComponent->MoveOffset,
			FLinearColor::Red,
			SDPG_Foreground
		);
	}
}
