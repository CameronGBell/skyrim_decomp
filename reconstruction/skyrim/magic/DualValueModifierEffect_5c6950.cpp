// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5c6950 DualValueModifierEffect::LoadGame
// CI hash: 0x5c6950 ?LoadGame@DualValueModifierEffect@@UEAAXPEAVBGSLoadFormBuffer@@@Z
// Adapted bodies: none
#include "DualValueModifierEffect_5c6950.h"

namespace
{
    struct TlsGuard326750
    {
        std::uint32_t previous;

        explicit TlsGuard326750(std::uint32_t a_tag) : previous(g_tlsPtr326750)
        {
            g_tlsPtr326750 = a_tag;
        }

        ~TlsGuard326750()
        {
            g_tlsPtr326750 = previous;
        }
    };
}

// Loads the base effect, then reads the weight of the second actor value from the save buffer.
void DualValueModifierEffect::LoadGame(BGSLoadFormBuffer* a_buf)
{
    TlsGuard326750 guard(0x5F);
    ActiveEffect::LoadGame(a_buf);
    a_buf->ReadBytes_637e70(&secondaryAVWeight, 4, 4);
}
