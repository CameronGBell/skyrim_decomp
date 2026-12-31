// Source exposure: mixed (through hkpWorld_b5e5d0.h and hkpWorld_b55500.h, the sources named there, with sibling decompilation code).
// Code origin: original declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PhantomBatchOperation, kType, phantoms, numPhantoms: GUESS(low)
#pragma once

#include "hkpWorld_b5e5d0.h"
#include "hkpWorld_b55500.h"

// Phantoms that leave the world, kept until the world accepts changes again.
struct PhantomBatchOperation : hkWorldOperation::BaseOperation
{
    static constexpr std::uint8_t kType = 0x11;

    hkpPhantom**  phantoms;     // 08
    std::uint16_t numPhantoms;  // 10
};
