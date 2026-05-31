// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "Naves_2026_1_L4/MuroTrampa.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeMuroTrampa() {}
// Cross Module References
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AMuroTrampa_NoRegister();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AMuroTrampa();
	NAVES_2026_1_L4_API UClass* Z_Construct_UClass_AMuro();
	UPackage* Z_Construct_UPackage__Script_Naves_2026_1_L4();
// End Cross Module References
	void AMuroTrampa::StaticRegisterNativesAMuroTrampa()
	{
	}
	UClass* Z_Construct_UClass_AMuroTrampa_NoRegister()
	{
		return AMuroTrampa::StaticClass();
	}
	struct Z_Construct_UClass_AMuroTrampa_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AMuroTrampa_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AMuro,
		(UObject* (*)())Z_Construct_UPackage__Script_Naves_2026_1_L4,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AMuroTrampa_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "MuroTrampa.h" },
		{ "ModuleRelativePath", "MuroTrampa.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AMuroTrampa_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AMuroTrampa>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AMuroTrampa_Statics::ClassParams = {
		&AMuroTrampa::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AMuroTrampa_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AMuroTrampa_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AMuroTrampa()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AMuroTrampa_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AMuroTrampa, 1700553857);
	template<> NAVES_2026_1_L4_API UClass* StaticClass<AMuroTrampa>()
	{
		return AMuroTrampa::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AMuroTrampa(Z_Construct_UClass_AMuroTrampa, &AMuroTrampa::StaticClass, TEXT("/Script/Naves_2026_1_L4"), TEXT("AMuroTrampa"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AMuroTrampa);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
