// Source exposure: mixed (the image's RTTI and strings; community declarations and CrashLogger PDB names through skyrim/interface/IMenu.h, FxDelegateArgs_924f20.h, GFxValue_918c30.h and unmapped/support/Inventory3DManager_93d7b0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; Function901a30 is the model, and Function911ac0, Function92fd90 and Function944b60 repeat its body for other menus.
// Adapted bodies: Function911ac0, Function92fd90 and Function944b60, after Function901a30 of this unit.
// IMenu, IMenu::uiMovie, GPtr, GPtr::_ptr, FxDelegateHandler, GFxMovieView: from skyrim/interface/IMenu.h, labelled there
// FxDelegateArgs, FxDelegateArgs::GetHandler, FxDelegateArgs::operator[], FxResponseArgs, FxResponseArgsBase, Function117a9d0, GFxValue, GFxValue::_type, GFxValue::_value, GFxValue::ValueUnion, GFxValue::operator==, number: from skyrim/interface/FxDelegateArgs_924f20.h and skyrim/interface/GFxValue_918c30.h, labelled there
// Inventory3DManager, Inventory3DManager::zoomDistance, Inventory3DManager::zoomProgress, Inventory3DManager::ToggleItemZoom, g_inventory3DManager: from unmapped/support/Inventory3DManager_93d7b0.h, labelled there
// Function901a30, Function911ac0, Function92fd90, Function944b60, a_callArgs, menu, direction, responseArgs, g_string196f5a8: GUESS(low)
#pragma once

#include "skyrim/interface/FxDelegateArgs_924f20.h"
#include "skyrim/interface/GFxValue_918c30.h"
#include "skyrim/interface/IMenu.h"
#include "unmapped/support/Inventory3DManager_93d7b0.h"

extern const char g_string196f5a8[];  // external: 0x196f5a8; the name of a function of the movie

void Function901a30(const FxDelegateArgs& a_callArgs);  // compared: 0x901a30
void Function911ac0(const FxDelegateArgs& a_callArgs);  // compared: 0x911ac0
void Function92fd90(const FxDelegateArgs& a_callArgs);  // compared: 0x92fd90
void Function944b60(const FxDelegateArgs& a_callArgs);  // compared: 0x944b60
