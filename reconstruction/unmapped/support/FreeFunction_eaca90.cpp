// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: adapted allocation helper from the cited Fallout: New Vegas sibling, through the merged unit bscore/Unlockeac790; the slot and the kind differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeaca90 Functioneaca90
// CI hash: 0xeaca90 ?Functioneaca90@@YAPEAX_K@Z
// Adapted bodies: Functioneaca90 from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/nimemorydefines.cpp:151 (CC0-1.0), by way of the merged bscore/Unlockeac790.cpp
#include "FreeFunction_eaca90.h"

// guess: the kind of the request; the merged unit Unlockeac790 asks for kind 5
constexpr int kRequestKind = 11;

// Asks the engine's allocator for a tracked block; a size of zero counts as one byte.
void* Functioneaca90(std::size_t a_size)
{
    std::size_t alignment = 4;
    std::size_t bytes = a_size ? a_size : 1;
    return static_cast<TrackingInterfaceeaca90*>(allocatorManager->allocator)->TrackAllocate(bytes, alignment, kRequestKind, false, nullptr, -1, nullptr);
}
