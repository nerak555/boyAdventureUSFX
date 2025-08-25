// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class boyAdventureUSFX : ModuleRules
{
	public boyAdventureUSFX(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore", "HeadMountedDisplay" });
	}
}
