// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/AereoAvion.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAereoAvion() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AAereoAvion_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AAereoAvion();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AEnemigoAereo();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void AAereoAvion::StaticRegisterNativesAAereoAvion()
	{
	}
	UClass* Z_Construct_UClass_AAereoAvion_NoRegister()
	{
		return AAereoAvion::StaticClass();
	}
	struct Z_Construct_UClass_AAereoAvion_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAereoAvion_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoAereo,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAereoAvion_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "AereoAvion.h" },
		{ "ModuleRelativePath", "AereoAvion.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAereoAvion_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAereoAvion>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAereoAvion_Statics::ClassParams = {
		&AAereoAvion::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AAereoAvion_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAereoAvion_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAereoAvion()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAereoAvion_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAereoAvion, 259394905);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<AAereoAvion>()
	{
		return AAereoAvion::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAereoAvion(Z_Construct_UClass_AAereoAvion, &AAereoAvion::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("AAereoAvion"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAereoAvion);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
