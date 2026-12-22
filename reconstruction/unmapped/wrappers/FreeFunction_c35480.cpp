// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc35480 Functionc35480
// CI hash: 0xc35480 ?Functionc35480@@YAPEAXPEBUHostc35480@@@Z
// Adapted bodies: none
// Functionc35480, Hostc35480, Subc35480, unk00, tag18, unk1c, flag20, unk21, ptr30, unk38, ptr58, sub00: GUESS(low) STANDIN
#include "FreeFunction_c35480.h"

// Returns ptr30 for tag 8 with flag20 == 1, ptr58 for tag 10, or nullptr otherwise.
void* Functionc35480(const Hostc35480* a_host)
{
    const Subc35480* s = a_host->sub00;
    switch (s->tag18)
    {
        case 8:
            if (s->flag20 == 1)
            {
                return s->ptr30;
            }
            break;
        case 10:
            return s->ptr58;
        default:
            break;
    }
    return nullptr;
}
