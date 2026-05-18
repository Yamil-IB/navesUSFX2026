// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "navesUSFX2026/AAereoDron.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeAAereoDron() {}
// Cross Module References
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AAAereoDron_NoRegister();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AAAereoDron();
	NAVESUSFX2026_API UClass* Z_Construct_UClass_AAAereo();
	UPackage* Z_Construct_UPackage__Script_navesUSFX2026();
// End Cross Module References
	void AAAereoDron::StaticRegisterNativesAAAereoDron()
	{
	}
	UClass* Z_Construct_UClass_AAAereoDron_NoRegister()
	{
		return AAAereoDron::StaticClass();
	}
	struct Z_Construct_UClass_AAAereoDron_Statics
	{
		static UObject* (*const DependentSingletons[])();
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_AAAereoDron_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_AAAereo,
		(UObject* (*)())Z_Construct_UPackage__Script_navesUSFX2026,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_AAAereoDron_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "AAereoDron.h" },
		{ "ModuleRelativePath", "AAereoDron.h" },
	};
#endif
	const FCppClassTypeInfoStatic Z_Construct_UClass_AAAereoDron_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<AAAereoDron>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_AAAereoDron_Statics::ClassParams = {
		&AAAereoDron::StaticClass,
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
		METADATA_PARAMS(Z_Construct_UClass_AAAereoDron_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_AAAereoDron_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_AAAereoDron()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_AAAereoDron_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(AAAereoDron, 895324657);
	template<> NAVESUSFX2026_API UClass* StaticClass<AAAereoDron>()
	{
		return AAAereoDron::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_AAAereoDron(Z_Construct_UClass_AAAereoDron, &AAAereoDron::StaticClass, TEXT("/Script/navesUSFX2026"), TEXT("AAAereoDron"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(AAAereoDron);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
