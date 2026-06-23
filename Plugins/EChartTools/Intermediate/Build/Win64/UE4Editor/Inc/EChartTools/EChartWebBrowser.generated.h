// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/ObjectMacros.h"
#include "UObject/ScriptMacros.h"

PRAGMA_DISABLE_DEPRECATION_WARNINGS
class UObject;
#ifdef ECHARTTOOLS_EChartWebBrowser_generated_h
#error "EChartWebBrowser.generated.h already included, missing '#pragma once' in EChartWebBrowser.h"
#endif
#define ECHARTTOOLS_EChartWebBrowser_generated_h

#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_19_DELEGATE \
struct EChartWebBrowser_eventOnBeforePopup_Parms \
{ \
	FString URL; \
	FString Frame; \
}; \
static inline void FOnBeforePopup_DelegateWrapper(const FMulticastScriptDelegate& OnBeforePopup, const FString& URL, const FString& Frame) \
{ \
	EChartWebBrowser_eventOnBeforePopup_Parms Parms; \
	Parms.URL=URL; \
	Parms.Frame=Frame; \
	OnBeforePopup.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_18_DELEGATE \
struct EChartWebBrowser_eventOnUrlChanged_Parms \
{ \
	FText Text; \
}; \
static inline void FOnUrlChanged_DelegateWrapper(const FMulticastScriptDelegate& OnUrlChanged, FText const& Text) \
{ \
	EChartWebBrowser_eventOnUrlChanged_Parms Parms; \
	Parms.Text=Text; \
	OnUrlChanged.ProcessMulticastDelegate<UObject>(&Parms); \
}


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_SPARSE_DATA
#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_RPC_WRAPPERS \
 \
	DECLARE_FUNCTION(execGetUrl); \
	DECLARE_FUNCTION(execBindUObject); \
	DECLARE_FUNCTION(execGetTitleText); \
	DECLARE_FUNCTION(execExecuteJavascript); \
	DECLARE_FUNCTION(execLoadString); \
	DECLARE_FUNCTION(execLoadURL);


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
 \
	DECLARE_FUNCTION(execGetUrl); \
	DECLARE_FUNCTION(execBindUObject); \
	DECLARE_FUNCTION(execGetTitleText); \
	DECLARE_FUNCTION(execExecuteJavascript); \
	DECLARE_FUNCTION(execLoadString); \
	DECLARE_FUNCTION(execLoadURL);


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_INCLASS_NO_PURE_DECLS \
private: \
	static void StaticRegisterNativesUEChartWebBrowser(); \
	friend struct Z_Construct_UClass_UEChartWebBrowser_Statics; \
public: \
	DECLARE_CLASS(UEChartWebBrowser, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/EChartTools"), NO_API) \
	DECLARE_SERIALIZER(UEChartWebBrowser)


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_INCLASS \
private: \
	static void StaticRegisterNativesUEChartWebBrowser(); \
	friend struct Z_Construct_UClass_UEChartWebBrowser_Statics; \
public: \
	DECLARE_CLASS(UEChartWebBrowser, UWidget, COMPILED_IN_FLAGS(0), CASTCLASS_None, TEXT("/Script/EChartTools"), NO_API) \
	DECLARE_SERIALIZER(UEChartWebBrowser)


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_STANDARD_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEChartWebBrowser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEChartWebBrowser) \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEChartWebBrowser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEChartWebBrowser); \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEChartWebBrowser(UEChartWebBrowser&&); \
	NO_API UEChartWebBrowser(const UEChartWebBrowser&); \
public:


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_ENHANCED_CONSTRUCTORS \
	/** Standard constructor, called after all reflected properties have been initialized */ \
	NO_API UEChartWebBrowser(const FObjectInitializer& ObjectInitializer = FObjectInitializer::Get()) : Super(ObjectInitializer) { }; \
private: \
	/** Private move- and copy-constructors, should never be used */ \
	NO_API UEChartWebBrowser(UEChartWebBrowser&&); \
	NO_API UEChartWebBrowser(const UEChartWebBrowser&); \
public: \
	DECLARE_VTABLE_PTR_HELPER_CTOR(NO_API, UEChartWebBrowser); \
	DEFINE_VTABLE_PTR_HELPER_CTOR_CALLER(UEChartWebBrowser); \
	DEFINE_DEFAULT_OBJECT_INITIALIZER_CONSTRUCTOR_CALL(UEChartWebBrowser)


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_PRIVATE_PROPERTY_OFFSET \
	FORCEINLINE static uint32 __PPO__InitialURL() { return STRUCT_OFFSET(UEChartWebBrowser, InitialURL); } \
	FORCEINLINE static uint32 __PPO__bSupportsTransparency() { return STRUCT_OFFSET(UEChartWebBrowser, bSupportsTransparency); }


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_12_PROLOG
#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_GENERATED_BODY_LEGACY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_PRIVATE_PROPERTY_OFFSET \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_SPARSE_DATA \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_RPC_WRAPPERS \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_INCLASS \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_STANDARD_CONSTRUCTORS \
public: \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


#define EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_GENERATED_BODY \
PRAGMA_DISABLE_DEPRECATION_WARNINGS \
public: \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_PRIVATE_PROPERTY_OFFSET \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_SPARSE_DATA \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_RPC_WRAPPERS_NO_PURE_DECLS \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_INCLASS_NO_PURE_DECLS \
	EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h_15_ENHANCED_CONSTRUCTORS \
static_assert(false, "Unknown access specifier for GENERATED_BODY() macro in class EChartWebBrowser."); \
PRAGMA_ENABLE_DEPRECATION_WARNINGS


template<> ECHARTTOOLS_API UClass* StaticClass<class UEChartWebBrowser>();

#undef CURRENT_FILE_ID
#define CURRENT_FILE_ID EChartTest_Plugins_EChartTools_Source_EChartTools_Public_EChartWebBrowser_h


PRAGMA_ENABLE_DEPRECATION_WARNINGS
