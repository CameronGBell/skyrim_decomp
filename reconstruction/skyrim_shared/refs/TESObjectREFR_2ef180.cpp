// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community declarations; the sources of the merged headers).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404090b0.cpp:262
// Adapted bodies: TESObjectREFR::InitNonNPCAnimation, from the cited sibling body (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2ef180 TESObjectREFR::InitNonNPCAnimation
// UpdateData (updateData here), success, manager, handled, open, originalOpen, idle, special, first, time: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#include "TESObjectREFR_2ef180.h"

#include <cfloat>

// Whether an object is of a class or of one derived from it.
inline bool IsKindOf(const NiRTTI* a_rtti, const NiObject* a_object)
{
    for (const NiRTTI* rtti = a_object->GetRTTI(); rtti; rtti = rtti->baseRTTI) {
        if (rtti == a_rtti) {
            return true;
        }
    }
    return false;
}

inline NiControllerManager* NiControllerManager::GetNiControllerManager(const NiObjectNET* a_object)
{
    NiTimeController* const controller = static_cast<NiTimeController*>(a_object->controllers);
    return IsKindOf(&g_rtti331dd58, controller) ? static_cast<NiControllerManager*>(controller) : nullptr;
}

// Brings the model of a reference that is not an actor into its first state: an openable object is opened or closed,
// idle sequences are started, at a random time when the object asks for that. False without a controller manager.
bool TESObjectREFR::InitNonNPCAnimation(NiNode& a_nodeForAnim)
{
    bool success = false;
    NiUpdateData updateData;
    if (a_nodeForAnim.controllers) {
        NiControllerManager* const manager = NiControllerManager::GetNiControllerManager(&a_nodeForAnim);
        if (manager) {
            bool handled = false;
            success = true;
            if (BGSOpenCloseForm::IsOpenCloseForm(data.objectReference)) {
                bool open = extraList.GetAction(OBJECT_ACTION::kOpenByDefault);
                if (!g_saveLoadGame3223e18->IsLoading()) {
                    const bool originalOpen = Function2e64a0();
                    open = originalOpen != HasOpenStateChange();
                }
                handled = BGSOpenCloseForm::SetOpenState(this, open, true);
            }
            NiControllerSequence* const idle = manager->GetSequenceByName(BSFixedString(g_animGroups209a6c0[kIdleGroup].name));
            NiControllerSequence* const special = manager->GetSequenceByName(BSFixedString(g_animGroups209a6c0[kSpecialIdleGroup].name));
            if (!idle && !special) {
                if (!handled) {
                    manager->flags |= NiTimeController::kActive;
                    manager->DeactivateAll(0.0f);
                    NiControllerSequence* const first = manager->sequenceArray._data[0].get();
                    first->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                    first->offset = -FLT_MAX;
                    updateData.time = first->beginKeyTime;
                    updateData.flags = NiUpdateData::kDirty;
                    a_nodeForAnim.UpdateObjectUpwards(updateData);
                }
                manager->DeactivateAll(0.0f);
                manager->flags &= ~NiTimeController::kActive;
            } else {
                float time = 0.0f;
                if (idle && !idle->cycleType) {
                    idle->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                    idle->offset = -FLT_MAX;
                    time = idle->beginKeyTime;
                }
                if (special) {
                    special->Activate(0, false, 1.0f, 0.0f, nullptr, false);
                    special->offset = -FLT_MAX;
                    time = special->beginKeyTime;
                }
                if (GetRandomAnim()) {
                    time += (BSRandom::UnsignedInt(0xFFFFFFFF) % 1000) * 0.01f;
                }
                updateData.time = time;
                updateData.flags = NiUpdateData::kDirty;
                a_nodeForAnim.UpdateObjectUpwards(updateData);
            }
        } else {
            updateData.time = 0.0f;
            updateData.flags = 0;
            a_nodeForAnim.UpdateDownwardPass(updateData, 0);
        }
    } else {
        updateData.time = 0.0f;
        updateData.flags = 0;
        a_nodeForAnim.UpdateDownwardPass(updateData, 0);
    }
    return success;
}
