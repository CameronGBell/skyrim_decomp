// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xe4f590 Functione4f590
// CI hash: 0xe4f590 ?Functione4f590@@YAXPEAUHoste4f590@@I@Z
// Adapted bodies: none
// Functione4f590, Hoste4f590, flags1c8, unk00: GUESS(low) STANDIN
#include "FreeFunction_e4f590.h"

// Sets bit 1 of the host flags byte when bit 8 of the input is set, or bit 0 otherwise.
void Functione4f590(Hoste4f590* a_host, std::uint32_t a_flags)
{
    a_host->flags1c8 |= static_cast<std::uint8_t>(((a_flags & 0x100u) != 0) ? 2u : 1u);
}
