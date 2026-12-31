// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_2_o2_mbstarray.cpp:171
// Adapted bodies: PlayerControls::PlayerControls from the cited sibling body (CC0-1.0)
// 0x7ad450 PlayerControls::PlayerControls
#include "PlayerControls_7ad450.h"

// Starts without handlers, listens to the input, menu and furniture events, then makes the handlers and loads their control graphs.
PlayerControls::PlayerControls() :
    unk0A0(false),
    movementHandler(nullptr),
    lookHandler(nullptr),
    sprintHandler(nullptr),
    readyWeaponHandler(nullptr),
    autoMoveHandler(nullptr),
    toggleRunHandler(nullptr),
    activateHandler(nullptr),
    jumpHandler(nullptr),
    shoutHandler(nullptr),
    attackBlockHandler(nullptr),
    runHandler(nullptr),
    sneakHandler(nullptr),
    togglePOVHandler(nullptr),
    notifyingHandlers(false),
    unk1DC(0)
{
    // NOTE: original gives blockPlayerInput no first value.
    g_inputDeviceManager3204b30->AddEventSink(this);
    g_ui219e5c0->menuOpenCloseEventSource.AddEventSink(this);
    g_ui219e5c0->menuModeChangeEventSource.AddEventSink(this);
    GetScriptEventSourceHolder()->furnitureEvents.AddEventSink(this);
    CreateHandlers();
    LoadControlGraph(1);
    LoadControlGraph(0);
    data.running = g_runByDefault20b83e8;
}
