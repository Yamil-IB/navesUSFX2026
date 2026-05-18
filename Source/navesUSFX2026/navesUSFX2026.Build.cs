// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class navesUSFX2026 : ModuleRules
{
	public navesUSFX2026(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });
	}
}
