// Source exposure: mixed (the pinned image listing; 2013 map names; community declarations and sibling-informed layouts through NiBezRotKey_f8f900.h).
// Code origin: reconstruction from the pinned image listing; the three setting reads repeat the matched 0xf94ba0 (reconstruction/gamebryo/nianimation/NiBezRotKey_f8f900.cpp) and the array allocation that of reconstruction/gamebryo/nianimation/NiAnimationKey.h, and the whole follows 0xf93e40 (NiTCBFloatKey_f93e40.cpp).
// Adapted bodies: the setting reads, from 0xf94ba0 (reconstruction/gamebryo/nianimation/NiBezRotKey_f8f900.cpp); operator new[], from reconstruction/gamebryo/nianimation/NiAnimationKey.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTCBPosKey_f94a20, a_stream, a_count: GUESS(low)
// CreateFromStream: SYMBOLS(tesv-2013-map); the map lists it beside LoadBinary and CreateArray of NiTCBPosKey
#pragma once

#include "bscore/MemoryManager.h"
#include "gamebryo/nianimation/NiBezRotKey_f8f900.h"

// The merged NiTCBPosKey declares its fields and LoadBinary, but no constructor, destructor or array allocation.
// Merged units write the two callees below as a free function and a plain member function, which cannot construct or destroy array elements.
class NiTCBPosKey_f94a20 : public NiTCBPosKey
{
public:
    NiTCBPosKey_f94a20();   // callee at 0xf95ad0
    ~NiTCBPosKey_f94a20();  // callee at 0xf95b00

    // Key arrays come from the game heap.
    static void* operator new[](std::size_t a_bytes)
    {
        return MemoryManager::Instance().Allocate(a_bytes, 0, false);
    }

    static NiAnimationKey* CreateFromStream(NiStream& a_stream, std::uint32_t a_count);
};
static_assert(sizeof(NiTCBPosKey_f94a20) == 0x4C, "the key step CreateFromStream uses");
