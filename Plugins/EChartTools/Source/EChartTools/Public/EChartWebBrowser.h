// Fill out your copyright notice in the Description page of Project Settings.

#pragma once

#include "CoreMinimal.h"
#include "Components/Widget.h"
#include "EChartWebBrowser.generated.h"

/**
 * 
 */
UCLASS()
class ECHARTTOOLS_API UEChartWebBrowser : public UWidget
{
	GENERATED_UCLASS_BODY()
	
public:
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_OneParam(FOnUrlChanged, const FText&, Text);
	DECLARE_DYNAMIC_MULTICAST_DELEGATE_TwoParams(FOnBeforePopup, FString, URL, FString, Frame);

	/**
	 * load the specified URL
	 */
	UFUNCTION(BlueprintCallable, Category = "Web Browser")
		void LoadURL(FString NewURL);

	/**
	 * Load a string as data to create a web page
	 */
	UFUNCTION(BlueprintCallable, Category = "Web Browser")
		void LoadString(FString Contents, FString DummyURL);

	/**
	 * Executes a JavaScript string in the context of the web page
	 */
	UFUNCTION(BlueprintCallable, Category = "Web Browser")
		void ExecuteJavascript(const FString& ScriptText);

	/**
	 * Get the current title of the web page
	 */
	UFUNCTION(BlueprintCallable, Category = "Web Browser")
		FText GetTitleText() const;


	UFUNCTION(BlueprintCallable, Category = "Web Browser")
		void BindUObject(const FString& InName, UObject* InObject, bool bIsPermanent);

	/**
	 * Gets the currently loaded URL.
	 */
	UFUNCTION(BlueprintCallable, Category = "Web Browser")
		FString GetUrl() const;

	/**
	 * Called when the url changes
	 */
	UPROPERTY(BlueprintAssignable, Category = "Web Browser | Event")
		FOnUrlChanged OnUrlChanged;

	/**
	 * Called when a popup is about to spawn.
	 */
	UPROPERTY(BlueprintAssignable, Category = "Web Browser | Event")
		FOnBeforePopup OnBeforePopup;

public:
	//~Begin UWidget interface
	virtual void SynchronizeProperties() override;
	//End UWidget interface

	virtual void ReleaseSlateResources(bool bReleaseChildren) override;

#if WITH_EDITOR
	virtual const FText GetPaletteCategory() override;
#endif

protected:
	/** URL that the browser will initially navigate to . The URL should include the protocol, */
	UPROPERTY(EditAnywhere, Category = Appearance)
		FString InitialURL;

	/** Should the browser window support transparency. */
	UPROPERTY(EditAnywhere, Category = Appearance)
		bool bSupportsTransparency;

protected:
	TSharedPtr<class SWebBrowser> WebBrowserWidget;

protected:
	//UWidget interface
	virtual TSharedRef<SWidget> RebuildWidget() override;
	//End of UWidget interface

	void HandleOnUrlChanged(const FText& Text);

	bool HandleOnBeforePopup(FString URL, FString Frame);
};

