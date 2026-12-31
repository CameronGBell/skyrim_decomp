// Source exposure: mixed (the pinned image listing; merged units of this project and the sibling and community sources they name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// ModelLoader: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a partial view
// ModelLoader::QueueBipedArmor, a_biped, a_priority, a_parent, a_file, a_slot, g_modelLoader219e5e8, kArmorFormType: GUESS(low)
#pragma once

#include "skyrim_shared/actors/BipedAnim_21bfa0.h"

constexpr FormType kArmorFormType = static_cast<FormType>(0x1A);  // the type of a piece of armor

// The queue of model files to load; only the function this unit calls is declared.
class ModelLoader
{
public:
    void QueueBipedArmor(const BSTSmartPointer<BipedAnim>& a_biped, NiPointer<QueuedFile>& a_file, std::uint32_t a_priority, QueuedFile* a_parent, std::int32_t a_slot);  // callee at 0x195980
};

extern ModelLoader* g_modelLoader219e5e8;  // data at 0x219e5e8
