// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/Eaereo.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEaereo() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEaereo_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AEaereo();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AClassEnemigo();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AEaereo::StaticRegisterNativesAEaereo()
	{
	}
	UClass* Z_Construct_UClass_AEaereo_NoRegister()
	{
		return AEaereo::StaticClass();
	}
	struct Z_Construct_UClass_AEaereo_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AEaereo_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AClassEnemigo,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AEaereo_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "Eaereo.h" },
		{ "ModuleRelativePath", "Eaereo.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AEaereo_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AEaereo>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AEaereo_Statics::ClassParams = {
		&AEaereo::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AEaereo_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AEaereo_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AEaereo()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AEaereo_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AEaereo, 2247892789);
	template<> NAVESUSFX2026_API UClass* StaticClass<AEaereo>()
	{
		return AEaereo::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AEaereo(Z_Construct_UClass_AEaereo, &AEaereo::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AEaereo"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AEaereo);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
