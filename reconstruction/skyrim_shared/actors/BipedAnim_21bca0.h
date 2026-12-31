// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations, Fallout 4 sibling sources through the included headers).
// Code origin: the inline queue method is BipedAnim::QueueArmorModel from skyrim_shared/actors/BipedAnim_21bd50.cpp.
// SPDX-License-Identifier: CC0-1.0
// BipedAnim, QueueArmorForSlot, QueueArmorModel, objects, part, item, a_priority, a_parent, a_file, a_slot: from skyrim_shared/actors/BipedAnim_21bfa0.h, labelled there
// ModelLoader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from skyrim_shared/actors/BipedAnim_21bd50.h, labelled there
// QueueBipedArmor, g_modelLoader219e5e8, kArmorFormType: from skyrim_shared/actors/BipedAnim_21bd50.h, labelled there
// TESModel, formType: from skyrim_shared/forms/TESForm_3f2180.h, labelled there; QueuedFile: from bssystem/BSQueuedResourceCollectionBase_fc8610.h, labelled there
// NiPointer, get: from gamebryo/nimain/NiPointer_f54030.h, labelled there; BSTSmartPointer: from bscore/BSTSmartPointer_8f9eb0.h, labelled there
// kNoModel: GUESS(low); as named in skyrim_shared/actors/BipedAnim_21bd50.cpp
// file, self: GUESS(low)
#pragma once

#include "skyrim_shared/actors/BipedAnim_21bfa0.h"
#include "skyrim_shared/actors/BipedAnim_21bd50.h"
#include "bssystem/BSQueuedResourceCollectionBase_fc8610.h"

// A slot with this model is excluded from loading.
static TESModel* const kNoModel = reinterpret_cast<TESModel*>(-1);
