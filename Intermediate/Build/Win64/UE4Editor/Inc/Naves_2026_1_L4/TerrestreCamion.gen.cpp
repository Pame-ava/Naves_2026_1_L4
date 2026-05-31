// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/TerrestreCamion.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTerrestreCamion() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_ATerrestreCamion_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_ATerrestreCamion();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AEnemigoTerrestre();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void ATerrestreCamion::StaticRegisterNativesATerrestreCamion()
	{
	}
	UClass* Z_Construct_UClass_ATerrestreCamion_NoRegister()
	{
		return ATerrestreCamion::StaticClass();
	}
	struct Z_Construct_UClass_ATerrestreCamion_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ATerrestreCamion_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoTerrestre,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATerrestreCamion_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "TerrestreCamion.h" },
		{ "ModuleRelativePath", "TerrestreCamion.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ATerrestreCamion_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATerrestreCamion>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ATerrestreCamion_Statics::ClassParams = {
		&ATerrestreCamion::StaticClass,
		"Engine",
		&StaticCppClassTypeInfo,
		DependentSingletons,
		nullptr,
		nullptr,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		0,
		0,
		0,
		0x009000A4u,
		METADATA_PARAMS(Z_Construct_UClass_ATerrestreCamion_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ATerrestreCamion_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ATerrestreCamion()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ATerrestreCamion_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ATerrestreCamion, 3597959016);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<ATerrestreCamion>()
	{
		return ATerrestreCamion::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ATerrestreCamion(Z_Construct_UClass_ATerrestreCamion, &ATerrestreCamion::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("ATerrestreCamion"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ATerrestreCamion);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
