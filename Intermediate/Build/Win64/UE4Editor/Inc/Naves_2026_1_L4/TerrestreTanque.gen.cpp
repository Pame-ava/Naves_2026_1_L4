// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/TerrestreTanque.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeTerrestreTanque() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_ATerrestreTanque_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_ATerrestreTanque();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AEnemigoTerrestre();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void ATerrestreTanque::StaticRegisterNativesATerrestreTanque()
	{
	}
	UClass* Z_Construct_UClass_ATerrestreTanque_NoRegister()
	{
		return ATerrestreTanque::StaticClass();
	}
	struct Z_Construct_UClass_ATerrestreTanque_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_ATerrestreTanque_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AEnemigoTerrestre,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_ATerrestreTanque_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "TerrestreTanque.h" },
		{ "ModuleRelativePath", "TerrestreTanque.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_ATerrestreTanque_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<ATerrestreTanque>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_ATerrestreTanque_Statics::ClassParams = {
		&ATerrestreTanque::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_ATerrestreTanque_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_ATerrestreTanque_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_ATerrestreTanque()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_ATerrestreTanque_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(ATerrestreTanque, 1287161476);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<ATerrestreTanque>()
	{
		return ATerrestreTanque::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_ATerrestreTanque(Z_Construct_UClass_ATerrestreTanque, &ATerrestreTanque::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("ATerrestreTanque"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(ATerrestreTanque);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
