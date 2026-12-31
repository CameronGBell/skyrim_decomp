// Source exposure: mixed (a sibling body named by the origin check and not opened; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations, and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Assign follows BSTSmartPointer::operator= of the merged unmapped/support/CoordData_428530.h; GPtr::operator-> from the merged bsscaleform/BSScaleformManager_1170350.h and FreeFunction_1178880.h (CommonLibSSE-NG, MIT), which stands in bsscaleform/GFxMovieView_907130.h
// FaderMenu, FaderData: EXE_RTTI STANDIN; FaderMenu is declared again because the merged unmapped/support/FaderMenu_92c590.h leaves the members used here untyped
// IMenu, uiMovie, depthPriority, menuFlags, inputContext, unk30, unk38, unk39, FxDelegateHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFixedString, GFxMovieView, GPtr, GFxValue, BSTSmartPointer, CountedObject, IUIMessageData: from the included headers, labelled there
// UI, InterfaceStrings, faderMenu: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SetBoolean, Assign, a_value, a_boolean, a_pointer, a_object, RunFade, object, holdDuration, fadeDuration, fadingOut, unk25, unk26, pausesGame, SetPausesGame116b5f0, g_ui219e5c0, g_interfaceStrings21a05c8, g_fadeMethod1974c70, a_data, a_isShown, unk08, unk19, unk1A, unk20, unk24, unk28, unk3A, unk3C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1427d0000_4_f4.cpp:144 resembles Assign (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSFixedString.h"
#include "bscore/BSTSmartPointer.h"
#include "bsscaleform/BSUIScaleformData.h"
#include "bsscaleform/GFxMovieView_907130.h"

class InterfaceStrings
{
public:
    std::uint8_t  unk000[0xC0];  // 000
    BSFixedString faderMenu;     // 0C0
};
static_assert(offsetof(InterfaceStrings, faderMenu) == 0xC0, "InterfaceStrings::faderMenu offset");

class UI
{
public:
    // guess: sets whether the named menu pauses the game.
    void SetPausesGame116b5f0(const BSFixedString& a_menuName, bool a_pausesGame);  // callee at 0x116b5f0
};

extern UI*               g_ui219e5c0;              // data at 0x219e5c0
extern InterfaceStrings* g_interfaceStrings21a05c8;  // data at 0x21a05c8
extern const char        g_fadeMethod1974c70[];    // data at 0x1974c70

// What the menu is told when a fade starts.
class FaderData : public IUIMessageData
{
public:
    BSTSmartPointer<CountedObject> object;         // 10
    std::int8_t                    depthPriority;  // 18
    std::uint8_t                   unk19[3];       // 19
    float                          holdDuration;   // 1C
    float                          fadeDuration;   // 20
    bool                           fadingOut;      // 24
    bool                           unk25;          // 25
    bool                           unk26;          // 26
    bool                           pausesGame;     // 27
};
static_assert(offsetof(FaderData, fadeDuration) == 0x20, "FaderData::fadeDuration offset");

class FxDelegateHandler
{
public:
    virtual ~FxDelegateHandler();  // 00

    std::uint64_t unk08;  // 08
};

class IMenu : public FxDelegateHandler
{
public:
    static constexpr std::uint32_t kPausesGame = 1;

    GPtr<GFxMovieView> uiMovie;        // 10
    std::int8_t        depthPriority;  // 18
    std::uint8_t       unk19;          // 19
    std::uint16_t      unk1A;          // 1A
    std::uint32_t      menuFlags;      // 1C
    std::uint32_t      inputContext;   // 20
    std::uint32_t      unk24;          // 24
    void*              unk28;          // 28
};
static_assert(sizeof(IMenu) == 0x30, "IMenu size");

class FaderMenu : public IMenu
{
public:
    // Passes the fade to the movie and takes over its settings.
    void RunFade(FaderData* a_data, bool a_isShown);  // compared: 0x92c240

    BSTSmartPointer<CountedObject> unk30;  // 30
    bool                           unk38;  // 38
    bool                           unk39;  // 39
    std::uint16_t                  unk3A;  // 3A
    std::uint32_t                  unk3C;  // 3C
};
static_assert(sizeof(FaderMenu) == 0x40, "FaderMenu size");
