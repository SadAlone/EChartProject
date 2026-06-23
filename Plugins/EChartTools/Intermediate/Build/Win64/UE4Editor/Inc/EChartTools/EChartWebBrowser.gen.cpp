// Copyright Epic Games, Inc. All Rights Reserved.
/*===========================================================================
	Generated code exported from UnrealHeaderTool.
	DO NOT modify this manually! Edit the corresponding .h files instead!
===========================================================================*/

#include "UObject/GeneratedCppIncludes.h"
#include "EChartTools/Public/EChartWebBrowser.h"
#ifdef _MSC_VER
#pragma warning (push)
#pragma warning (disable : 4883)
#endif
PRAGMA_DISABLE_DEPRECATION_WARNINGS
void EmptyLinkFunctionForGeneratedCodeEChartWebBrowser() {}
// Cross Module References
	ECHARTTOOLS_API UFunction* Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature();
	ECHARTTOOLS_API UClass* Z_Construct_UClass_UEChartWebBrowser();
	ECHARTTOOLS_API UFunction* Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature();
	ECHARTTOOLS_API UClass* Z_Construct_UClass_UEChartWebBrowser_NoRegister();
	UMG_API UClass* Z_Construct_UClass_UWidget();
	UPackage* Z_Construct_UPackage__Script_EChartTools();
	COREUOBJECT_API UClass* Z_Construct_UClass_UObject_NoRegister();
// End Cross Module References
	struct Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics
	{
		struct EChartWebBrowser_eventOnBeforePopup_Parms
		{
			FString URL;
			FString Frame;
		};
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_URL;
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_Frame;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::NewProp_URL = { "URL", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventOnBeforePopup_Parms, URL), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::NewProp_Frame = { "Frame", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventOnBeforePopup_Parms, Frame), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::NewProp_URL,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::NewProp_Frame,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "OnBeforePopup__DelegateSignature", nullptr, nullptr, sizeof(EChartWebBrowser_eventOnBeforePopup_Parms), Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00130000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics
	{
		struct EChartWebBrowser_eventOnUrlChanged_Parms
		{
			FText Text;
		};
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_Text_MetaData[];
#endif
		static const UE4CodeGen_Private::FTextPropertyParams NewProp_Text;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::NewProp_Text_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UE4CodeGen_Private::FTextPropertyParams Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::NewProp_Text = { "Text", nullptr, (EPropertyFlags)0x0010000008000182, UE4CodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventOnUrlChanged_Parms, Text), METADATA_PARAMS(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::NewProp_Text_MetaData, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::NewProp_Text_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::NewProp_Text,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::Function_MetaDataParams[] = {
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "OnUrlChanged__DelegateSignature", nullptr, nullptr, sizeof(EChartWebBrowser_eventOnUrlChanged_Parms), Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x00530000, 0, 0, METADATA_PARAMS(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	DEFINE_FUNCTION(UEChartWebBrowser::execGetUrl)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FString*)Z_Param__Result=P_THIS->GetUrl();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UEChartWebBrowser::execBindUObject)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_InName);
		P_GET_OBJECT(UObject,Z_Param_InObject);
		P_GET_UBOOL(Z_Param_bIsPermanent);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->BindUObject(Z_Param_InName,Z_Param_InObject,Z_Param_bIsPermanent);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UEChartWebBrowser::execGetTitleText)
	{
		P_FINISH;
		P_NATIVE_BEGIN;
		*(FText*)Z_Param__Result=P_THIS->GetTitleText();
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UEChartWebBrowser::execExecuteJavascript)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_ScriptText);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->ExecuteJavascript(Z_Param_ScriptText);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UEChartWebBrowser::execLoadString)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_Contents);
		P_GET_PROPERTY(FStrProperty,Z_Param_DummyURL);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->LoadString(Z_Param_Contents,Z_Param_DummyURL);
		P_NATIVE_END;
	}
	DEFINE_FUNCTION(UEChartWebBrowser::execLoadURL)
	{
		P_GET_PROPERTY(FStrProperty,Z_Param_NewURL);
		P_FINISH;
		P_NATIVE_BEGIN;
		P_THIS->LoadURL(Z_Param_NewURL);
		P_NATIVE_END;
	}
	void UEChartWebBrowser::StaticRegisterNativesUEChartWebBrowser()
	{
		UClass* Class = UEChartWebBrowser::StaticClass();
		static const FNameNativePtrPair Funcs[] = {
			{ "BindUObject", &UEChartWebBrowser::execBindUObject },
			{ "ExecuteJavascript", &UEChartWebBrowser::execExecuteJavascript },
			{ "GetTitleText", &UEChartWebBrowser::execGetTitleText },
			{ "GetUrl", &UEChartWebBrowser::execGetUrl },
			{ "LoadString", &UEChartWebBrowser::execLoadString },
			{ "LoadURL", &UEChartWebBrowser::execLoadURL },
		};
		FNativeFunctionRegistrar::RegisterFunctions(Class, Funcs, UE_ARRAY_COUNT(Funcs));
	}
	struct Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics
	{
		struct EChartWebBrowser_eventBindUObject_Parms
		{
			FString InName;
			UObject* InObject;
			bool bIsPermanent;
		};
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_InName_MetaData[];
#endif
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_InName;
		static const UE4CodeGen_Private::FObjectPropertyParams NewProp_InObject;
		static void NewProp_bIsPermanent_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bIsPermanent;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InName_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InName = { "InName", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventBindUObject_Parms, InName), METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InName_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InName_MetaData)) };
	const UE4CodeGen_Private::FObjectPropertyParams Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InObject = { "InObject", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Object, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventBindUObject_Parms, InObject), Z_Construct_UClass_UObject_NoRegister, METADATA_PARAMS(nullptr, 0) };
	void Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_bIsPermanent_SetBit(void* Obj)
	{
		((EChartWebBrowser_eventBindUObject_Parms*)Obj)->bIsPermanent = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_bIsPermanent = { "bIsPermanent", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(EChartWebBrowser_eventBindUObject_Parms), &Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_bIsPermanent_SetBit, METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InName,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_InObject,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::NewProp_bIsPermanent,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::Function_MetaDataParams[] = {
		{ "Category", "Web Browser" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "BindUObject", nullptr, nullptr, sizeof(EChartWebBrowser_eventBindUObject_Parms), Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UEChartWebBrowser_BindUObject()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UEChartWebBrowser_BindUObject_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics
	{
		struct EChartWebBrowser_eventExecuteJavascript_Parms
		{
			FString ScriptText;
		};
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_ScriptText_MetaData[];
#endif
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_ScriptText;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::NewProp_ScriptText_MetaData[] = {
		{ "NativeConst", "" },
	};
#endif
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::NewProp_ScriptText = { "ScriptText", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventExecuteJavascript_Parms, ScriptText), METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::NewProp_ScriptText_MetaData, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::NewProp_ScriptText_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::NewProp_ScriptText,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::Function_MetaDataParams[] = {
		{ "Category", "Web Browser" },
		{ "Comment", "/**\n\x09 * Executes a JavaScript string in the context of the web page\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Executes a JavaScript string in the context of the web page" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "ExecuteJavascript", nullptr, nullptr, sizeof(EChartWebBrowser_eventExecuteJavascript_Parms), Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics
	{
		struct EChartWebBrowser_eventGetTitleText_Parms
		{
			FText ReturnValue;
		};
		static const UE4CodeGen_Private::FTextPropertyParams NewProp_ReturnValue;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FTextPropertyParams Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UE4CodeGen_Private::EPropertyGenFlags::Text, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventGetTitleText_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::Function_MetaDataParams[] = {
		{ "Category", "Web Browser" },
		{ "Comment", "/**\n\x09 * Get the current title of the web page\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Get the current title of the web page" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "GetTitleText", nullptr, nullptr, sizeof(EChartWebBrowser_eventGetTitleText_Parms), Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UEChartWebBrowser_GetTitleText()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UEChartWebBrowser_GetTitleText_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics
	{
		struct EChartWebBrowser_eventGetUrl_Parms
		{
			FString ReturnValue;
		};
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_ReturnValue;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::NewProp_ReturnValue = { "ReturnValue", nullptr, (EPropertyFlags)0x0010000000000580, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventGetUrl_Parms, ReturnValue), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::NewProp_ReturnValue,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::Function_MetaDataParams[] = {
		{ "Category", "Web Browser" },
		{ "Comment", "/**\n\x09 * Gets the currently loaded URL.\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Gets the currently loaded URL." },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "GetUrl", nullptr, nullptr, sizeof(EChartWebBrowser_eventGetUrl_Parms), Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x54020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UEChartWebBrowser_GetUrl()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UEChartWebBrowser_GetUrl_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics
	{
		struct EChartWebBrowser_eventLoadString_Parms
		{
			FString Contents;
			FString DummyURL;
		};
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_Contents;
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_DummyURL;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::NewProp_Contents = { "Contents", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventLoadString_Parms, Contents), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::NewProp_DummyURL = { "DummyURL", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventLoadString_Parms, DummyURL), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::NewProp_Contents,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::NewProp_DummyURL,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::Function_MetaDataParams[] = {
		{ "Category", "Web Browser" },
		{ "Comment", "/**\n\x09 * Load a string as data to create a web page\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Load a string as data to create a web page" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "LoadString", nullptr, nullptr, sizeof(EChartWebBrowser_eventLoadString_Parms), Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UEChartWebBrowser_LoadString()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UEChartWebBrowser_LoadString_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	struct Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics
	{
		struct EChartWebBrowser_eventLoadURL_Parms
		{
			FString NewURL;
		};
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_NewURL;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Function_MetaDataParams[];
#endif
		static const UE4CodeGen_Private::FFunctionParams FuncParams;
	};
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::NewProp_NewURL = { "NewURL", nullptr, (EPropertyFlags)0x0010000000000080, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(EChartWebBrowser_eventLoadURL_Parms, NewURL), METADATA_PARAMS(nullptr, 0) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::NewProp_NewURL,
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::Function_MetaDataParams[] = {
		{ "Category", "Web Browser" },
		{ "Comment", "/**\n\x09 * load the specified URL\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "load the specified URL" },
	};
#endif
	const UE4CodeGen_Private::FFunctionParams Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::FuncParams = { (UObject*(*)())Z_Construct_UClass_UEChartWebBrowser, nullptr, "LoadURL", nullptr, nullptr, sizeof(EChartWebBrowser_eventLoadURL_Parms), Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::PropPointers, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::PropPointers), RF_Public|RF_Transient|RF_MarkAsNative, (EFunctionFlags)0x04020401, 0, 0, METADATA_PARAMS(Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::Function_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::Function_MetaDataParams)) };
	UFunction* Z_Construct_UFunction_UEChartWebBrowser_LoadURL()
	{
		static UFunction* ReturnFunction = nullptr;
		if (!ReturnFunction)
		{
			UE4CodeGen_Private::ConstructUFunction(ReturnFunction, Z_Construct_UFunction_UEChartWebBrowser_LoadURL_Statics::FuncParams);
		}
		return ReturnFunction;
	}
	UClass* Z_Construct_UClass_UEChartWebBrowser_NoRegister()
	{
		return UEChartWebBrowser::StaticClass();
	}
	struct Z_Construct_UClass_UEChartWebBrowser_Statics
	{
		static UObject* (*const DependentSingletons[])();
		static const FClassFunctionLinkInfo FuncInfo[];
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam Class_MetaDataParams[];
#endif
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_OnUrlChanged_MetaData[];
#endif
		static const UE4CodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnUrlChanged;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_OnBeforePopup_MetaData[];
#endif
		static const UE4CodeGen_Private::FMulticastDelegatePropertyParams NewProp_OnBeforePopup;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_InitialURL_MetaData[];
#endif
		static const UE4CodeGen_Private::FStrPropertyParams NewProp_InitialURL;
#if WITH_METADATA
		static const UE4CodeGen_Private::FMetaDataPairParam NewProp_bSupportsTransparency_MetaData[];
#endif
		static void NewProp_bSupportsTransparency_SetBit(void* Obj);
		static const UE4CodeGen_Private::FBoolPropertyParams NewProp_bSupportsTransparency;
		static const UE4CodeGen_Private::FPropertyParamsBase* const PropPointers[];
		static const FCppClassTypeInfoStatic StaticCppClassTypeInfo;
		static const UE4CodeGen_Private::FClassParams ClassParams;
	};
	UObject* (*const Z_Construct_UClass_UEChartWebBrowser_Statics::DependentSingletons[])() = {
		(UObject* (*)())Z_Construct_UClass_UWidget,
		(UObject* (*)())Z_Construct_UPackage__Script_EChartTools,
	};
	const FClassFunctionLinkInfo Z_Construct_UClass_UEChartWebBrowser_Statics::FuncInfo[] = {
		{ &Z_Construct_UFunction_UEChartWebBrowser_BindUObject, "BindUObject" }, // 3632112169
		{ &Z_Construct_UFunction_UEChartWebBrowser_ExecuteJavascript, "ExecuteJavascript" }, // 1405016766
		{ &Z_Construct_UFunction_UEChartWebBrowser_GetTitleText, "GetTitleText" }, // 394013982
		{ &Z_Construct_UFunction_UEChartWebBrowser_GetUrl, "GetUrl" }, // 342457564
		{ &Z_Construct_UFunction_UEChartWebBrowser_LoadString, "LoadString" }, // 24095695
		{ &Z_Construct_UFunction_UEChartWebBrowser_LoadURL, "LoadURL" }, // 488545576
		{ &Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature, "OnBeforePopup__DelegateSignature" }, // 1662596650
		{ &Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature, "OnUrlChanged__DelegateSignature" }, // 537713388
	};
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEChartWebBrowser_Statics::Class_MetaDataParams[] = {
		{ "Comment", "/**\n * \n */" },
		{ "IncludePath", "EChartWebBrowser.h" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
	};
#endif
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnUrlChanged_MetaData[] = {
		{ "Category", "Web Browser | Event" },
		{ "Comment", "/**\n\x09 * Called when the url changes\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Called when the url changes" },
	};
#endif
	const UE4CodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnUrlChanged = { "OnUrlChanged", nullptr, (EPropertyFlags)0x0010000010080000, UE4CodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(UEChartWebBrowser, OnUrlChanged), Z_Construct_UDelegateFunction_UEChartWebBrowser_OnUrlChanged__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnUrlChanged_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnUrlChanged_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnBeforePopup_MetaData[] = {
		{ "Category", "Web Browser | Event" },
		{ "Comment", "/**\n\x09 * Called when a popup is about to spawn.\n\x09 */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Called when a popup is about to spawn." },
	};
#endif
	const UE4CodeGen_Private::FMulticastDelegatePropertyParams Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnBeforePopup = { "OnBeforePopup", nullptr, (EPropertyFlags)0x0010000010080000, UE4CodeGen_Private::EPropertyGenFlags::InlineMulticastDelegate, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(UEChartWebBrowser, OnBeforePopup), Z_Construct_UDelegateFunction_UEChartWebBrowser_OnBeforePopup__DelegateSignature, METADATA_PARAMS(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnBeforePopup_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnBeforePopup_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_InitialURL_MetaData[] = {
		{ "Category", "Appearance" },
		{ "Comment", "/** URL that the browser will initially navigate to . The URL should include the protocol, */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "URL that the browser will initially navigate to . The URL should include the protocol," },
	};
#endif
	const UE4CodeGen_Private::FStrPropertyParams Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_InitialURL = { "InitialURL", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Str, RF_Public|RF_Transient|RF_MarkAsNative, 1, STRUCT_OFFSET(UEChartWebBrowser, InitialURL), METADATA_PARAMS(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_InitialURL_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_InitialURL_MetaData)) };
#if WITH_METADATA
	const UE4CodeGen_Private::FMetaDataPairParam Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency_MetaData[] = {
		{ "Category", "Appearance" },
		{ "Comment", "/** Should the browser window support transparency. */" },
		{ "ModuleRelativePath", "Public/EChartWebBrowser.h" },
		{ "ToolTip", "Should the browser window support transparency." },
	};
#endif
	void Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency_SetBit(void* Obj)
	{
		((UEChartWebBrowser*)Obj)->bSupportsTransparency = 1;
	}
	const UE4CodeGen_Private::FBoolPropertyParams Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency = { "bSupportsTransparency", nullptr, (EPropertyFlags)0x0020080000000001, UE4CodeGen_Private::EPropertyGenFlags::Bool | UE4CodeGen_Private::EPropertyGenFlags::NativeBool, RF_Public|RF_Transient|RF_MarkAsNative, 1, sizeof(bool), sizeof(UEChartWebBrowser), &Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency_SetBit, METADATA_PARAMS(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency_MetaData, UE_ARRAY_COUNT(Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency_MetaData)) };
	const UE4CodeGen_Private::FPropertyParamsBase* const Z_Construct_UClass_UEChartWebBrowser_Statics::PropPointers[] = {
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnUrlChanged,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_OnBeforePopup,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_InitialURL,
		(const UE4CodeGen_Private::FPropertyParamsBase*)&Z_Construct_UClass_UEChartWebBrowser_Statics::NewProp_bSupportsTransparency,
	};
	const FCppClassTypeInfoStatic Z_Construct_UClass_UEChartWebBrowser_Statics::StaticCppClassTypeInfo = {
		TCppClassTypeTraits<UEChartWebBrowser>::IsAbstract,
	};
	const UE4CodeGen_Private::FClassParams Z_Construct_UClass_UEChartWebBrowser_Statics::ClassParams = {
		&UEChartWebBrowser::StaticClass,
		nullptr,
		&StaticCppClassTypeInfo,
		DependentSingletons,
		FuncInfo,
		Z_Construct_UClass_UEChartWebBrowser_Statics::PropPointers,
		nullptr,
		UE_ARRAY_COUNT(DependentSingletons),
		UE_ARRAY_COUNT(FuncInfo),
		UE_ARRAY_COUNT(Z_Construct_UClass_UEChartWebBrowser_Statics::PropPointers),
		0,
		0x00B000A0u,
		METADATA_PARAMS(Z_Construct_UClass_UEChartWebBrowser_Statics::Class_MetaDataParams, UE_ARRAY_COUNT(Z_Construct_UClass_UEChartWebBrowser_Statics::Class_MetaDataParams))
	};
	UClass* Z_Construct_UClass_UEChartWebBrowser()
	{
		static UClass* OuterClass = nullptr;
		if (!OuterClass)
		{
			UE4CodeGen_Private::ConstructUClass(OuterClass, Z_Construct_UClass_UEChartWebBrowser_Statics::ClassParams);
		}
		return OuterClass;
	}
	IMPLEMENT_CLASS(UEChartWebBrowser, 3837872545);
	template<> ECHARTTOOLS_API UClass* StaticClass<UEChartWebBrowser>()
	{
		return UEChartWebBrowser::StaticClass();
	}
	static FCompiledInDefer Z_CompiledInDefer_UClass_UEChartWebBrowser(Z_Construct_UClass_UEChartWebBrowser, &UEChartWebBrowser::StaticClass, TEXT("/Script/EChartTools"), TEXT("UEChartWebBrowser"), false, nullptr, nullptr, nullptr);
	DEFINE_VTABLE_PTR_HELPER_CTOR(UEChartWebBrowser);
PRAGMA_ENABLE_DEPRECATION_WARNINGS
#ifdef _MSC_VER
#pragma warning (pop)
#endif
