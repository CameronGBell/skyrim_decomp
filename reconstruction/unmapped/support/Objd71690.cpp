// Source exposure: mixed (pinned image, community declarations and sibling declarations through DoubleFormatter_d71090.h).
// Code origin: original reconstruction informed by the shared hash, formatter and pair declarations.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1421b0000_6_gs.cpp:6 (declarations through DoubleFormatter_d71090.h).
// Scaleform, Formatter, Formatter::Convert, Formatter::Converted, Formatter::SetConverted: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xd71690 Objd71690::Convert
// Adapted bodies: none
// CI hash: 0xd71690 ?Convert@Objd71690@@UEAAXXZ
#include "Objd71690.h"

// Cache the value for the current key, falling back to the adjacent default.
void Objd71690::Convert()
{
    if (!Converted()) {
        if (!Lookup(&selected)) {
            selected = fallback;
        }
        SetConverted();
    }
}
