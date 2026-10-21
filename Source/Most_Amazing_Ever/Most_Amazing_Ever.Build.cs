// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Most_Amazing_Ever : ModuleRules
{
	public Most_Amazing_Ever(ReadOnlyTargetRules Target) : base(Target)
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
			"Most_Amazing_Ever",
			"Most_Amazing_Ever/Variant_Platforming",
			"Most_Amazing_Ever/Variant_Platforming/Animation",
			"Most_Amazing_Ever/Variant_Combat",
			"Most_Amazing_Ever/Variant_Combat/AI",
			"Most_Amazing_Ever/Variant_Combat/Animation",
			"Most_Amazing_Ever/Variant_Combat/Gameplay",
			"Most_Amazing_Ever/Variant_Combat/Interfaces",
			"Most_Amazing_Ever/Variant_Combat/UI",
			"Most_Amazing_Ever/Variant_SideScrolling",
			"Most_Amazing_Ever/Variant_SideScrolling/AI",
			"Most_Amazing_Ever/Variant_SideScrolling/Gameplay",
			"Most_Amazing_Ever/Variant_SideScrolling/Interfaces",
			"Most_Amazing_Ever/Variant_SideScrolling/UI"
		});

		// Uncomment if you are using Slate UI
		// PrivateDependencyModuleNames.AddRange(new string[] { "Slate", "SlateCore" });

		// Uncomment if you are using online features
		// PrivateDependencyModuleNames.Add("OnlineSubsystem");

		// To include OnlineSubsystemSteam, add it to the plugins section in your uproject file with the Enabled attribute set to true
	}
}
