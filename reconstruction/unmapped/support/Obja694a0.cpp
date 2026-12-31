// Source exposure: mixed (pinned image, community, symbol map, PDB and sibling names via shared headers).
// Code origin: original reconstruction following ContentRecord_a693a0.cpp for the member initializers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa694a0 Obja694a0::Functiona694a0
// Adapted bodies: none in this file. Shared header bodies are credited where defined.
// CI hash: 0xa694a0 ?Functiona694a0@Obja694a0@@QEAAIAEAV?$BSTArray@URecorda694a0@@VBSTArrayHeapAllocator@@@@@Z
#include "Obja694a0.h"

// NOTE: assumes populated source slots and successful output allocation, as AddUnchecked requires.
// Append a snapshot of every content item and return the resulting count.
std::uint32_t Obja694a0::Functiona694a0(RecordArraya694a0& output)
{
    for (std::uint32_t i = 0; i < contents.QSize(); ++i) {
        output.AddUnchecked(Recorda694a0(*contents[i]));
    }
    return output.QSize();
}
