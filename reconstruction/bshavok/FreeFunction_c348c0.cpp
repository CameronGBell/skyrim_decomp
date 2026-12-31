// Source exposure: mixed (the pinned image listing; through the included headers, community headers, sibling-build symbol names and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc348c0 Callbackc348c0
// Adapted bodies: none
#include "FreeFunction_c348c0.h"

// guess: queries keys for one pair of bodies and appends them to the chain of key blocks.
AgentData_c348c0* Callbackc348c0(const AgentInput_c348c0& a_input, AgentData_c348c0* a_agentData, KeyStream_c348c0& a_stream)
{
    hkTimerCommandAdd(g_timerName1a11de0);

    hkLocalBuffer<std::uint32_t> keys = { TakeStackArray<std::uint32_t>(kMaxKeys), kMaxKeys };
    hkTransform bTa;
    SetInverse(bTa, a_input.aTb);
    std::int32_t numKeys = QueryKeys_c350e0(a_input.bodyA, a_input.bodyB, bTa, a_input.unk80, a_input.input, nullptr, keys.data, kMaxKeys);
    if (numKeys >= 0) {
        a_agentData->numKeys = numKeys;

        hkTimerCommandAdd(g_timerName1a11bc8);
        const std::uint32_t* source = keys.data;
        KeyBlock_c348c0*     block = a_stream.current;
        while (numKeys > 0) {
            std::int32_t room = kKeysPerBlock - a_stream.count;
            if (!room) {
                KeyBlock_c348c0* const fresh = static_cast<KeyBlock_c348c0*>(
                    static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->Heap->BlockAlloc(sizeof(KeyBlock_c348c0)));
                block->next = fresh;
                block = fresh;
                block->next = nullptr;
                a_stream.previous = a_stream.current;
                a_stream.count = 0;
                a_stream.current = block;
                room = kKeysPerBlock;
            }
            const std::int32_t fill = numKeys < room ? numKeys : room;
            for (std::int32_t i = 0; i < fill; i++) {
                block->keys[a_stream.count++] = source[i];
            }
            numKeys -= fill;
            source += fill;
        }
        hkTimerCommandAdd(g_timerEnd);
    }
    hkTimerCommandAdd(g_timerEnd);
    return a_agentData + 1;
}
