// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class TowerDefense : ModuleRules
{
	public TowerDefense(ReadOnlyTargetRules Target) : base(Target)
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
			"Slate"
		});

		PrivateDependencyModuleNames.AddRange(new string[] { });

		PublicIncludePaths.AddRange(new string[] {
			"TowerDefense",
			"TowerDefense/Variant_Platforming",
			"TowerDefense/Variant_Platforming/Animation",
			"TowerDefense/Variant_Combat",
			"TowerDefense/Variant_Combat/AI",
			"TowerDefense/Variant_Combat/Animation",
			"TowerDefense/Variant_Combat/Gameplay",
			"TowerDefense/Variant_Combat/Interfaces",
			"TowerDefense/Variant_Combat/UI",
			"TowerDefense/Variant_SideScrolling",
			"TowerDefense/Variant_SideScrolling/AI",
			"TowerDefense/Variant_SideScrolling/Gameplay",
			"TowerDefense/Variant_SideScrolling/Interfaces",
			"TowerDefense/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
