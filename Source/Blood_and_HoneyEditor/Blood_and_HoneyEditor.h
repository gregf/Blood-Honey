#pragma once

#include "Engine.h"
#include "Modules/ModuleInterface.h"
#include "Modules/ModuleManager.h"
#include "UnrealEd.h"
#include "MovingPlatformsCompVisualizer.h"

DECLARE_LOG_CATEGORY_EXTERN(Blood_and_HoneyEditor, All, All)

class FBlood_and_HoneyEditorModule: public IModuleInterface
{
public:
	void StartupModule() override;
	void ShutdownModule() override;
};