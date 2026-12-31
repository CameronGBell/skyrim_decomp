// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf59050 NiControllerSequence::Functionf59050
// Adapted bodies: none
#include "NiControllerSequence_f59050.h"

void NiControllerSequence::Functionf59050(void* a_root)
{
    RefPalette* raw = static_cast<RefPalette*>(static_cast<NiAVObjectRef*>(a_root)->Functioneeb7a0(Global_331ddb8));
    RefPtr<RefPalette> palette(raw);
    if (raw) {
        ControllerTarget* target = owner->target;
        for (std::uint32_t i = 0; i < arraySize; ++i) {
            void* key = target->VFunc128(&idTags[i]);
            if (key) {
                for (std::uint16_t idx = 0; idx < raw->count; ++idx) {
                    if (raw->keys[idx] == key) {
                        if (idx != InvalidIndex_1a5318c) {
                            InterpArrayItem* item = &interpArray[i];
                            item->blendInterp = &raw->entries[idx];
                        }
                        break;
                    }
                }
            }
        }
    }
}
