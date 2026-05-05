#include "Blood_and_HoneyEditor.h"
#include "Modules/ModuleManager.h"
#include "Modules/ModuleInterface.h"


IMPLEMENT_GAME_MODULE(FBlood_and_HoneyEditorModule, Blood_and_HoneyEditor);

void FBlood_and_HoneyEditorModule::StartupModule()
{
	//check if editor is valid
	if (GUnrealEd)
	{
		//registering the move visualizer
		TSharedPtr<FMovingPlatformsCompVisualizer> MoveVisualizer = MakeShareable(new FMovingPlatformsCompVisualizer);
		if (MoveVisualizer.IsValid())
		{
			GUnrealEd->RegisterComponentVisualizer(UMovingPlatformsComponent::StaticClass()->GetFName(), MoveVisualizer);
			MoveVisualizer->OnRegister();
		}
	}
}

void FBlood_and_HoneyEditorModule::ShutdownModule()
{
	//check if editor is valid
	if (GUnrealEd)
	{
		//registering the move visualizer
		GUnrealEd->UnregisterComponentVisualizer(UMovingPlatformsComponent::StaticClass()->GetFName());
	}
}
