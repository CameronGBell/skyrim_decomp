// Source exposure: mixed (the pinned image listing; community declarations through the included headers; sibling-derived bodies in the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf55750 Functionf55750
// CI hash: 0xf55750 ?Functionf55750@@YAXPEAVSequenceSource@@IPEAV?$NiPointer@VNiControllerSequence@@@@@Z
// Adapted bodies: none
#include "FreeFunction_f55750.h"

// Gives a_out the sequence at a_index; null when the index is past the end or the object there is no sequence.
void Functionf55750(SequenceSource* a_source, std::uint32_t a_index, NiPointer<NiControllerSequence>* a_out)
{
    if (a_index >= a_source->size) {
        *a_out = nullptr;
        return;
    }
    const NiPointer<NiControllerSequence> sequence(NiDynamicCast<NiControllerSequence>(a_source->GetAt(a_index)));
    *a_out = sequence;
}
