// Source exposure: mixed (published project source with community adaptations, local automated binary analysis).
// Code origin: adapted from the matched sibling Arrayd99140::Reserve body; the element size and allocation descriptor id are this address's own.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Arraye77980: STANDIN GUESS(low)
// Adapted bodies: Arraye77980::Reserve is adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:46 to 80 (GArrayDataBase::Reserve, MIT), by way of the matched twin reconstruction/thirdparty/scaleform/Arrayd99140.cpp (the same body; the size and the descriptor id differ).
// kElementSize: GUESS(low)
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/ScaleformArrayStorage.h"

struct Arraye77980 : ScaleformArrayStorage
{
    // The element type is not known; its size is the factor that the block sizes are computed with.
    static constexpr std::uint64_t kElementSize = 0x40;

    void Reserve(const void* a_heapAddr, std::uint64_t a_newCapacity);  // compared: 0xe77980
};
