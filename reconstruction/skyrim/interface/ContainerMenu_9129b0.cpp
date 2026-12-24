// Source exposure: mixed (community headers; the pinned image listing and its RTTI; a function size from the CrashLogger PDB, no names).
// Code origin: twin of the matched 0x9451e0 (reconstruction/skyrim/interface/InventoryMenu_9451e0.cpp): source copied with the menu class replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: InventoryMenu::SendBottomBar from reconstruction/skyrim/interface/InventoryMenu_9451e0.cpp
// 0x9129b0 ContainerMenu::SendBottomBar
// CI hash: 0x9129b0 ?SendBottomBar@ContainerMenu@@QEAAXXZ
#include "ContainerMenu_9129b0.h"

// Passes the bottom bar object to the menu movie as the only argument of one delegate call.
void ContainerMenu::SendBottomBar()
{
    FxResponseArgs<1> args;
    Function966d10(bottomBar);
    args.Add(bottomBar->obj);
    FxDelegate::Invoke(uiMovie, kBottomBarMethodName196f600, args);
}
