// Source exposure: mixed (the pinned image listing, community and CrashLogger declarations, Fallout 4 sibling sources through the included headers).
// Code origin: the inline queue method is BipedAnim::QueueArmorModel from skyrim_shared/actors/BipedAnim_21bd50.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21bca0 BipedAnim::QueueArmorForSlot
// Adapted bodies: BipedAnim::QueueArmorModel from skyrim_shared/actors/BipedAnim_21bd50.cpp (CC0-1.0)
#include "BipedAnim_21bca0.h"

// Queue an eligible armor model unless the caller already holds a queued file.
inline void BipedAnim::QueueArmorModel(std::uint32_t a_priority, QueuedFile* a_parent, NiPointer<QueuedFile>& a_file, std::int32_t a_slot)
{
    if (!a_file.get()) {
        if (objects[a_slot].part && objects[a_slot].item && objects[a_slot].item->formType == kArmorFormType
            && objects[a_slot].part != kNoModel) {
            const BSTSmartPointer<BipedAnim> self(this);
            g_modelLoader219e5e8->QueueBipedArmor(self, a_file, a_priority, a_parent, a_slot);
        }
    }
}

// Queue the slot's armor model and release the local file reference on return.
void BipedAnim::QueueArmorForSlot(std::uint32_t a_priority, QueuedFile* a_parent, std::int32_t a_slot)
{
    NiPointer<QueuedFile> file;
    QueueArmorModel(a_priority, a_parent, file, a_slot);
}
