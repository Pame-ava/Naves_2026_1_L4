// Copyright Epic Games, Inc. All Rights Reserved.

using UnrealBuildTool;

public class Naves_2026_1_L4 : ModuleRules
{
	public Naves_2026_1_L4(ReadOnlyTargetRules Target) : base(Target)
	{
		PCHUsage = PCHUsageMode.UseExplicitOrSharedPCHs;

		PublicDependencyModuleNames.AddRange(new string[] { "Core", "CoreUObject", "Engine", "InputCore" });
	}
}
