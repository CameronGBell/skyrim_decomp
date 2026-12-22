// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe9f580 Functione9f580
// CI hash: 0xe9f580 ?Functione9f580@@YAXPEBUHoste9f580@@PEAXI@Z
// Adapted bodies: none
// Functione9f580, Hoste9f580, target8, id10, unk00, Calleee9e970: GUESS(low) STANDIN
#include "FreeFunction_e9f580.h"

// Forwards the host target and id with false for mode 1 or true for mode 2.
void Functione9f580(const Hoste9f580* a_host, void*, std::uint32_t a_mode)
{
    if (a_mode == 1u)
    {
        Calleee9e970(a_host->target8, a_host->id10, false);
    }
    else if (a_mode == 2u)
    {
        Calleee9e970(a_host->target8, a_host->id10, true);
    }
}
