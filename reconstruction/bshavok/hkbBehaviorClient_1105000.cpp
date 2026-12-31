// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; the public Fallout 4 sibling decompilation; through the included header, CommonLibSSE-NG declarations).
// Code origin: names follow the cited sibling and other views of the class; offsets and the body come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1105000 hkbBehaviorClient::clearCharacters
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f40000_4_o2.cpp:559
// numCharacters, i, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// state: GUESS(low); names chosen here
// Adapted bodies: clearCharacters follows the cited function of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "hkbBehaviorClient_1105000.h"

// Tells every listener that each character goes away, then lets go of all characters.
void hkbBehaviorClient::clearCharacters()
{
    const std::int32_t numCharacters = characterStates._size;
    for (std::int32_t i = 0; i < numCharacters; ++i) {
        const hkbClientCharacterState* state = characterStates._data[i]._ptr;
        for (std::int32_t j = 0; j < listeners._size; ++j) {
            listeners[j]->characterRemoved(this, state->characterId, state->GetInstanceName());
        }
    }
    characterStates.clear();
}
