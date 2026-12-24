// Source exposure: mixed (FNV sibling; community declarations; the pinned image listing).
// Code origin: adapted allocation helper from the cited Fallout: New Vegas sibling, through the merged unit bscore/Unlockeac790; the slot and the kind differ.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TrackingInterfaceeaca90, Slot03: GUESS(low) STANDIN; the shared AllocationInterface.h stops at slot 02
// TrackAllocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functioneaca90: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); adapted allocation helper, through the merged unit bscore/Unlockeac790; the name is made from the address
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nisystem/nimemorydefines.cpp:151
#pragma once

#include <cstddef>

#include "../../bscore/AllocationInterface.h"

// The engine's allocator with the slots after the ones that the shared header declares.
class TrackingInterfaceeaca90 : public AllocationInterface
{
public:
    virtual void Slot03();  // 03
    virtual void* TrackAllocate(std::size_t& a_size, std::size_t& a_alignment, int a_kind, bool a_flag, const char* a_file, int a_line, const char* a_function);  // 04
};

// Gets a tracked block of the given size, aligned to four bytes, from the engine's allocator.
void* Functioneaca90(std::size_t a_size);  // compared: 0xeaca90
