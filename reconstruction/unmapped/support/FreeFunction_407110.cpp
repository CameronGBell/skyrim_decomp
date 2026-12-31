// Source exposure: mixed (community declarations via bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses merged bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x407110 Function407110
#include "FreeFunction_407110.h"

// Activates an existing entry matching a_arg->id14 or appends a new entry and list node, returning true only when reactivating an inactive entry.
bool Function407110(Owner_407110* a_self, Arg_407110* a_arg)
{
    if (a_arg != nullptr) {
        const std::uint32_t id = a_arg->id14;
        for (std::int32_t i = 0; i < a_self->count08; ++i) {
            if (id == a_self->entries00[i].id00) {
                if (!a_self->entries00[i].flag04) {
                    a_self->entries00[i].flag04 = true;
                    return true;
                }
                return false;
            }
        }

        if (a_self->count08 == a_self->cap0C) {
            const std::int32_t  newCap = a_self->cap0C * 2;
            Entry_407110* const newBuf = new Entry_407110[newCap];
            const std::uint32_t byteSize = static_cast<std::uint32_t>(a_self->cap0C * 8);
            CopyMem_407110(newBuf, byteSize, a_self->entries00, byteSize);
            a_self->cap0C = newCap;
            delete[] a_self->entries00;
            a_self->entries00 = newBuf;
        }

        a_self->entries00[a_self->count08].id00 = id;
        a_self->entries00[a_self->count08].flag04 = true;
        ++a_self->count08;

        NodeVal_407110* const val = new NodeVal_407110;
        val->unk04 = 1;
        val->id00 = id;
        a_self->list10.PushBack(val);
    }

    return false;
}
