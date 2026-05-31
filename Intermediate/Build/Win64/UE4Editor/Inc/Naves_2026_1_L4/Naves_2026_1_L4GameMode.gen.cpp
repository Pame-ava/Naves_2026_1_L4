// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/Naves_2026_1_L4GameMode.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeNaves_2026_1_L4GameMode() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_ANaves_2026_1_L4GameMode_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_ANaves_2026_1_L4GameMode();
	ENGINE_API UClass* Z_Construct_UClass_AGameModeBase();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void ANaves_2026_1_L4GameMode::StaticRegisterNativesANaves_2026_1_L4GameMode()
	{
	}
	UClass* Z_Construct_UClass_ANaves_2026_1_L4GameMode_NoRegister()
	{
		return ANaves_2026_1_L4GameMode::StaticClass();
	}
	struct Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AGameModeBase,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::Class_MetaDataParams[] = {
		{ "HideCategories", "Info Rendering MovementReplication Replication Actor Input Movement Collision Rendering Utilities|Transformation" },
		{ "IncludePath", "Naves_2026_1_L4GameMode.h" },
		{ "ModuleRelativePath", "Naves_2026_1_L4GameMode.h" },
		{ "ShowCategories", "Input|MouseInput Input|TouchInput" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ANaves_2026_1_L4GameMode>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::ClassParams = {
		&ANaves_2026_1_L4GameMode::StaticClass,
		"Game",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x008802ACu,
		METADATA_PARAMS(Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ANaves_2026_1_L4GameMode()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ANaves_2026_1_L4GameMode_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ANaves_2026_1_L4GameMode, 4203942795);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<ANaves_2026_1_L4GameMode>()
	{
		return ANaves_2026_1_L4GameMode::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ANaves_2026_1_L4GameMode(Z_Construct_UClass_ANaves_2026_1_L4GameMode, &ANaves_2026_1_L4GameMode::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("ANaves_2026_1_L4GameMode"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ANaves_2026_1_L4GameMode);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
