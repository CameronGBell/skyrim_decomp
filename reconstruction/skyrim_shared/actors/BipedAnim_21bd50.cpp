// Source exposure: mixed (the pinned image listing; merged units of this project and the sources they name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21bd50 BipedAnim::QueueArmorModel
// CI hash: 0x21bd50 ?QueueArmorModel@BipedAnim@@QEAAXIPEAVQueuedFile@@AEAV?$NiPointer@VQueuedFile@@@@H@Z
// kNoModel: GUESS(low)
// Adapted bodies: none
#include "BipedAnim_21bd50.h"

// guess: the mark of a slot whose model must not be loaded.
static TESModel* const kNoModel = reinterpret_cast<TESModel*>(-1);

// Queues the load of the armor model of a slot, unless a queued file is already there.
void BipedAnim::QueueArmorModel(std::uint32_t a_priority, QueuedFile* a_parent, NiPointer<QueuedFile>& a_file, std::int32_t a_slot)
{
    if (!a_file.get()) {
        if (objects[a_slot].part && objects[a_slot].item && objects[a_slot].item->formType == kArmorFormType
            && objects[a_slot].part != kNoModel) {
            const BSTSmartPointer<BipedAnim> self(this);
            g_modelLoader219e5e8->QueueBipedArmor(self, a_file, a_priority, a_parent, a_slot);
        }
    }
}
