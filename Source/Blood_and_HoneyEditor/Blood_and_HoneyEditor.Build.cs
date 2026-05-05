// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Blood_and_HoneyEditor : ModuleRules
{
	public Blood_and_HoneyEditor(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] {
			"Core",
			"CoreUObject",
			"Engine",
			"InputCore",
			"EnhancedInput",
			"AIModule",
			"StateTreeModule",
			"GameplayStateTreeModule",
			"UMG",
			"Slate",
			"UnrealEd",
			"Blood_and_Honey"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"Blood_and_Honey",
			"Blood_and_Honey/Variant_Platforming",
			"Blood_and_Honey/Variant_Platforming/Animation",
			"Blood_and_Honey/Variant_Combat",
			"Blood_and_Honey/Variant_Combat/AI",
			"Blood_and_Honey/Variant_Combat/Animation",
			"Blood_and_Honey/Variant_Combat/Gameplay",
			"Blood_and_Honey/Variant_Combat/Interfaces",
			"Blood_and_Honey/Variant_Combat/UI",
			"Blood_and_Honey/Variant_SideScrolling",
			"Blood_and_Honey/Variant_SideScrolling/AI",
			"Blood_and_Honey/Variant_SideScrolling/Gameplay",
			"Blood_and_Honey/Variant_SideScrolling/Interfaces",
			"Blood_and_Honey/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
