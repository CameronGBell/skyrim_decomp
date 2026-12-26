// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of skyrim/interface/Console_909ad0.h, skyrim/interface/IMenu.h and skyrim/interface/UISaveLoadManager_990820.h, labelled there, of whose CommonLibSSE-NG declarations no text stands in this file).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x958690 MainMenu::Accept
// MainMenu: EXE_RTTI STANDIN; partial view with only what the function here uses: the merged class of MainMenu_957e10.h declares neither Accept nor these callbacks, and that header brings another declaration of IMenu than Console_909ad0.h, so the two cannot stand together
// MainMenu::New, MainMenu::DoLoadDLCPlugins, MainMenu::DoDeleteSaveUISanityCheck: GUESS(low); named after the text each callback is registered under
// MainMenu::Function958de0, MainMenu::Function959270, MainMenu::Function959290, MainMenu::Function9590e0, MainMenu::Function9592e0, MainMenu::Function959310: GUESS(low) STANDIN; the names of the merged MainMenu_<address>.h, each of which declares a MainMenu of its own
// Obj9592d0, Function9592d0, Obj959760, Function959760, Obj9598b0, Function9598b0, Obj959f10, Function959f10, Obj959af0, Function959af0, Obj959b20, Function959b20, Obj959e40, Function959e40, Obj959f00, Function959f00, Obj959f20, Function959f20, Obj959f30, Function959f30, Obj959f80, Function959f80: GUESS(low) STANDIN; partial views, each follows the merged Obj<address>.h, which declares the function without the parameter that the processor hands over
// MainMenu_959160, BeginNewGame: GUESS(low) STANDIN; the partial view follows MainMenu_959160.h, which declares the function without that parameter
// Function9590f0, Function959e80, Function959ea0: GUESS(low) STANDIN; the merged FreeFunction_<address>.h declare them without that parameter
// kText_1b5ae78, kText_197b874, kText_197b878, kText_197b888, kText_197b8a0, kText_197b8b0, kText_197b8c8, kText_197b8e0, kText_197b8f0, kText_197b900, kText_197b918, kText_197b920, kText_197b930, kText_197b938, kText_197b958, kText_197b978, kText_197b984, kText_197b988, kText_197b998, kText_197b9a8, kText_197b9b8, kText_197b9d0, kText_197b9e8, kText_19769f0: GUESS(low); the address of the text
// IMenu, Accept: from skyrim/interface/IMenu.h, labelled there
// CallbackProcessor, FxDelegateArgs, MessageBoxMenu, PlayMenuSound, Process: from skyrim/interface/Console_909ad0.h, labelled there
// RegisterCallbacks, g_uiSaveLoadManager31e0140: from skyrim/interface/UISaveLoadManager_990820.h, labelled there
// a_processor, a_params: GUESS(low)
#pragma once

#include "Console_909ad0.h"
#include "IMenu.h"
#include "UISaveLoadManager_990820.h"

// The names the movie uses.
extern const char kText_1b5ae78[];  // 0x1b5ae78
extern const char kText_197b874[];  // 0x197b874
extern const char kText_197b878[];  // 0x197b878
extern const char kText_197b888[];  // 0x197b888
extern const char kText_197b8a0[];  // 0x197b8a0
extern const char kText_197b8b0[];  // 0x197b8b0
extern const char kText_197b8c8[];  // 0x197b8c8
extern const char kText_197b8e0[];  // 0x197b8e0
extern const char kText_197b8f0[];  // 0x197b8f0
extern const char kText_197b900[];  // 0x197b900
extern const char kText_197b918[];  // 0x197b918
extern const char kText_197b920[];  // 0x197b920
extern const char kText_197b930[];  // 0x197b930
extern const char kText_197b938[];  // 0x197b938
extern const char kText_197b958[];  // 0x197b958
extern const char kText_197b978[];  // 0x197b978
extern const char kText_197b984[];  // 0x197b984
extern const char kText_197b988[];  // 0x197b988
extern const char kText_197b998[];  // 0x197b998
extern const char kText_197b9a8[];  // 0x197b9a8
extern const char kText_197b9b8[];  // 0x197b9b8
extern const char kText_197b9d0[];  // 0x197b9d0
extern const char kText_197b9e8[];  // 0x197b9e8
extern const char kText_19769f0[];  // 0x19769f0

class MainMenu : public IMenu
{
public:
    // Registers the functions the movie of this menu calls.
    void Accept(CallbackProcessor* a_processor) override;  // 01

    // Functions that the movie calls through the processor.
    static void Function958de0(const FxDelegateArgs& a_params);  // callee at 0x958de0, declared only
    static void New(const FxDelegateArgs& a_params);  // callee at 0x958f70, declared only
    static void Function959270(const FxDelegateArgs& a_params);  // callee at 0x959270, declared only
    static void Function959290(const FxDelegateArgs& a_params);  // callee at 0x959290, declared only
    static void Function9590e0(const FxDelegateArgs& a_params);  // callee at 0x9590e0, declared only
    static void Function9592e0(const FxDelegateArgs& a_params);  // callee at 0x9592e0, declared only
    static void DoLoadDLCPlugins(const FxDelegateArgs& a_params);  // callee at 0x959770, declared only
    static void Function959310(const FxDelegateArgs& a_params);  // callee at 0x959310, declared only
    static void DoDeleteSaveUISanityCheck(const FxDelegateArgs& a_params);  // callee at 0x9598c0, declared only
};

// More functions that the movie calls through the processor. Their merged headers do not name the menu as the owner.
struct MainMenu_959160
{
    static void BeginNewGame(const FxDelegateArgs& a_params);  // callee at 0x959160, declared only
};

class Obj9592d0
{
public:
    static void Function9592d0(const FxDelegateArgs& a_params);  // callee at 0x9592d0, declared only
};

class Obj959760
{
public:
    static void Function959760(const FxDelegateArgs& a_params);  // callee at 0x959760, declared only
};

class Obj9598b0
{
public:
    static void Function9598b0(const FxDelegateArgs& a_params);  // callee at 0x9598b0, declared only
};

class Obj959f10
{
public:
    static void Function959f10(const FxDelegateArgs& a_params);  // callee at 0x959f10, declared only
};

class Obj959af0
{
public:
    static void Function959af0(const FxDelegateArgs& a_params);  // callee at 0x959af0, declared only
};

class Obj959b20
{
public:
    static void Function959b20(const FxDelegateArgs& a_params);  // callee at 0x959b20, declared only
};

class Obj959e40
{
public:
    static void Function959e40(const FxDelegateArgs& a_params);  // callee at 0x959e40, declared only
};

class Obj959f00
{
public:
    static void Function959f00(const FxDelegateArgs& a_params);  // callee at 0x959f00, declared only
};

class Obj959f20
{
public:
    static void Function959f20(const FxDelegateArgs& a_params);  // callee at 0x959f20, declared only
};

class Obj959f30
{
public:
    static void Function959f30(const FxDelegateArgs& a_params);  // callee at 0x959f30, declared only
};

class Obj959f80
{
public:
    static void Function959f80(const FxDelegateArgs& a_params);  // callee at 0x959f80, declared only
};

void Function9590f0(const FxDelegateArgs& a_params);  // callee at 0x9590f0, declared only
void Function959e80(const FxDelegateArgs& a_params);  // callee at 0x959e80, declared only
void Function959ea0(const FxDelegateArgs& a_params);  // callee at 0x959ea0, declared only
