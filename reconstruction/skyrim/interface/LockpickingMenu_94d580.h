// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LockpickingMenu, IMenu, MenuEventHandler, MenuOpenCloseEvent: EXE_RTTI
// BSTEventSink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through bscore/BSTEventSink.h
// GFxMovieView, GFxMovieView::Display, IMenu::uiMovie, IMenu::PostDisplay: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UI3DSceneManager, UI3DSceneManager::Render: CRASHLOGGER_PDB(59818@2026.10.24)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot07, Slot08, VSlot00, VSlot25, unk08, unk18, unk20, unk28, gap38, gap48, sceneHidden, flag11E, pass, target, clear, g_uiSceneManager3230a00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "GFxMovieView_901020.h"
#include "../../bscore/BSTEventSink.h"

class UI3DSceneManager
{
public:
    void Render(std::int32_t pass, char32_t* target, bool clear);
};

// The 3D scene manager the lock model is drawn through.
extern UI3DSceneManager* g_uiSceneManager3230a00;

class IMenu
{
public:
    virtual ~IMenu();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void PostDisplay();
    virtual void Slot07();
    virtual void Slot08();

    std::uint64_t unk08;
    // 0x10
    GFxMovieView* uiMovie;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
};

class MenuEventHandler
{
public:
    virtual ~MenuEventHandler();

    std::uint8_t gap38[0x8];
};

class MenuOpenCloseEvent;

class LockpickingMenu : public IMenu, public MenuEventHandler, public BSTEventSink<MenuOpenCloseEvent>
{
public:
    void PostDisplay() override;  // compared: 0x94d580

    std::uint8_t gap48[0xd6];
    // 0x11E
    bool flag11E;
    // 0x11F; set while the lock model is not drawn
    bool sceneHidden;
};
static_assert(offsetof(LockpickingMenu, sceneHidden) == 0x11f, "scene flag is the last byte read here");
