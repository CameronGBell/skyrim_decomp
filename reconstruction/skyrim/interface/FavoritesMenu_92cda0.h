// Source exposure: mixed (the pinned image listing; the executable's run-time type information; community declarations; a setting name from the image; merged units of this project; what the included headers name).
// Code origin: declarations as labelled below; original otherwise.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// FavoritesMenu, MenuEventHandler: EXE_RTTI STANDIN; partial views
// FavoritesMenu::ProcessButton, FavoritesMenu::CanProcess, a_event, MenuEventHandler::CanProcess, ProcessKinect, ProcessThumbstick, ProcessMouseMove, MenuEventHandler::ProcessButton, registered, unk0D, KinectEvent, ThumbstickEvent, MouseMoveEvent, kGamepad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FavoritesMenu::Function92e110, Function92cef0, a_entryIndex, a_userEvent: GUESS(low); as in the merged FavoritesMenu_92ce30.h and FavoritesMenu_92cd50.h
// hotkeyUsed, Unk_02, Unk_03, unk*: GUESS(low)
// g_fHotKeyDelay20babf8: GUESS(low); the setting's own name in the image, with the object's address
// BSIntrusiveRefCounted, IMenu, InputEvent, ButtonEvent, BSFixedString, Setting: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim/controls/InputEvent_95fb80.h"
#include "skyrim/interface/IMenu.h"

class KinectEvent;
class MouseMoveEvent;
class ThumbstickEvent;

// The device number of a gamepad.
constexpr std::uint32_t kGamepad = 2;

extern Setting g_fHotKeyDelay20babf8;  // data at 0x20babf8

// The favorites entry a user event names.
std::int8_t Function92cef0(const BSFixedString& a_userEvent);  // callee at 0x92cef0

// What a menu does with the player's input.
class MenuEventHandler : public BSIntrusiveRefCounted  // 08
{
public:
    virtual ~MenuEventHandler();                               // 00
    virtual bool CanProcess(InputEvent* a_event) = 0;          // 01
    virtual void Unk_02();                                     // 02
    virtual void Unk_03();                                     // 03
    virtual bool ProcessKinect(KinectEvent* a_event);          // 04
    virtual bool ProcessThumbstick(ThumbstickEvent* a_event);  // 05
    virtual bool ProcessMouseMove(MouseMoveEvent* a_event);    // 06
    virtual bool ProcessButton(ButtonEvent* a_event);          // 07

    bool registered;  // 0C
    bool unk0D;       // 0D
};
static_assert(sizeof(MenuEventHandler) == 0x10, "MenuEventHandler size");

// The menu of favorite items and spells.
class FavoritesMenu : public IMenu, public MenuEventHandler
{
public:
    bool CanProcess(InputEvent* a_event) override;
    bool ProcessButton(ButtonEvent* a_event) override;  // compared: 0x92cda0

    void Function92e110(std::int8_t a_entryIndex);  // callee at 0x92e110

    std::uint64_t unk40[3];    // 40
    std::uint64_t unk58[3];    // 58
    bool          hotkeyUsed;  // 70
};
static_assert(offsetof(FavoritesMenu, hotkeyUsed) == 0x70, "FavoritesMenu::hotkeyUsed offset");
