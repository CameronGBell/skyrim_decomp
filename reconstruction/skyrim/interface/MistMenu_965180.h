// Source exposure: mixed (community declarations and CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function14ec730, Function14ec3b0, a_colors, a_specular, a_fresnelPower, a_arg2: GUESS(low); the second one takes what the first one gave
// defaultMaterialColor: GUESS(low); as in the merged BSLightingShaderMaterialBase_1524370.h
// iLoadingMenuShadowLightFlags: GUESS(low); as in the merged MenuLight_98b520.h
// kSceneArg, kLastShadowLight: GUESS(low)
// MistMenu, NiColor, UI3DSceneManager: from MistMenu_965280.h; MenuManager: from UIMessageQueue.h; labelled there
#pragma once

#include "MistMenu_965280.h"
#include "UIMessageQueue.h"

void Function14ec730(NiColor* a_colors, bool a_arg2);                                       // callee at 0x14ec730, gets the ambient colours
void Function14ec3b0(const NiColor* a_colors, const NiColor& a_specular, float a_fresnelPower);  // callee at 0x14ec3b0, sets the ambient colours

extern NiColor                        defaultMaterialColor;          // data at 0x20cee50
extern SettingT<INISettingCollection> iLoadingMenuShadowLightFlags;  // data at 0x20bbdd0

// What the menu gives the scene manager for its own scene.
constexpr std::int32_t kSceneArg = 4;
// The light flag that does not count here.
constexpr std::int32_t kLastShadowLight = 1 << 3;
