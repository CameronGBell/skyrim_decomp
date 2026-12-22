// Source exposure: mixed (community declarations and the pinned executable listing).
// Code origin: original reconstruction from the pinned executable listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x21ca40 NiAVObject::AttachArmorAddonLight
// Adapted bodies: none
#include "NiAVObject_21ca40.h"

#include <intrin.h>

// Looks up extra data and attaches the dynamic light for the armor addon slot when present.
void NiAVObject::AttachArmorAddonLight(void* a_target, std::int32_t a_slot, ActorTarget21ca40* a_actor, LightArrayPtr21ca40* a_slotHolder)
{
    ExtraData21ca40* const extra = GetExtraData(&g_extraDataKey21ca40);
    if (extra != nullptr && a_actor != nullptr) {
        if (a_slot != -1) {
            LightArray21ca40* data = a_slotHolder->ptr;
            if (data == nullptr) {
                LightArray21ca40* const next = a_actor->vtbl00->getLightArray(a_actor)->ptr;
                LightArray21ca40* const prev = a_slotHolder->ptr;
                if (next != prev) {
                    if (next != nullptr) {
                        // Atomic reference count increment.
                        _InterlockedIncrement(&next->refCount00);
                    }
                    a_slotHolder->ptr = next;
                    Function21fcf0(prev);
                }
                data = a_slotHolder->ptr;
            }
            if (data != nullptr) {
                LightForm21ca40* const form = data->entries10[a_slot].form00;
                if (form != nullptr && form->formType1A == 0x1Fu) {
                    form->GenDynamic(a_actor, a_target, true, true, false);
                }
            }
        }
        if ((static_cast<std::uint8_t>(extra->flags18 >> 4) & 1u) != 0u) {
            Function2e5c00(a_target);
        }
    }
}
