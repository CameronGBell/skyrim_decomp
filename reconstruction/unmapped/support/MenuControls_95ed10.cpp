// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x95ed10 MenuControls::ctor
// Adapted bodies: none
#include "MenuControls_95ed10.h"

// Constructs MenuControls, clears handler slots, subscribes to input and menu-mode sources, and registers handlers.
MenuControls::MenuControls() :
    MenuInputEventSink(),
    MenuControlsSingleton(),
    MenuModeEventSink(),
    handlers18(),
    queued30(),
    handler48(nullptr),
    handler50(nullptr),
    handler58(nullptr),
    handler60(nullptr),
    handler68(nullptr),
    handler70(nullptr),
    handler78(nullptr),
    flag80(false),
    flag81(false),
    flag82(false),
    flag83(false)
{
    g_menuInputDeviceMgr->AddInputSink(this);
    g_menuUIManager->modeSource60.AddModeSink(this);
    RegisterHandlers();
}
