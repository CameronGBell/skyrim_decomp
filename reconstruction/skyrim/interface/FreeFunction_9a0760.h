// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; sibling-derived bodies in the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9a0760, a_node, a_index, g_object3258d40, g_setting20bc5b8, g_setting20bc5d0, g_setting20bc5e8, g_setting20bc600: GUESS(low); the owner of the function is not known
// g_color33d3ee8, g_color33d3ef8, g_textureTransformCurrentBuffer: GUESS(low); the names of the merged bsshader units that use the same data
// g_perfFreq_9c33f0: GUESS(low); the name of the merged unmapped/support/FreeFunction_9c33f0.h
// SceneGraph, g_worldSceneGraph, NiNode, NiAVObject, NiUpdateData, Setting, NiColorA, NiPointer, BSTimer, BSTimer_c2860, g_timer_3258d50: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTimer_c2860.h"
#include "bsmain/Main_655a10.h"
#include "bsmain/SettingT.h"
#include "gamebryo/nimain/NiColorA_10d40.h"

extern NiPointer<NiAVObject>  g_object3258d40;                   // data at 0x3258d40
extern float                  g_perfFreq_9c33f0;                // data at 0x32755e0
extern std::uint32_t          g_textureTransformCurrentBuffer;  // data at 0x20d69d0
extern Setting                g_setting20bc5b8;                  // data at 0x20bc5b8
extern Setting                g_setting20bc5d0;                  // data at 0x20bc5d0
extern Setting                g_setting20bc5e8;                  // data at 0x20bc5e8
extern Setting                g_setting20bc600;                  // data at 0x20bc600
extern NiColorA               g_color33d3ee8;                    // data at 0x33d3ee8
extern NiColorA               g_color33d3ef8;                    // data at 0x33d3ef8

// Refreshes values from the world scene and the settings, advances the timer and updates an object.
void Function9a0760();  // compared: 0x9a0760
