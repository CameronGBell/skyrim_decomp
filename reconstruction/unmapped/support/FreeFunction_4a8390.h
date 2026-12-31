// Source exposure: mixed (pinned image listing and FreeFunction_3ec750.h including ByteOrder.h).
// Code origin: original layout from the pinned image, using the reader from unmapped/support/FreeFunction_3ec750.h.
// SPDX-License-Identifier: CC0-1.0
// Record4a8390, field00, field08, field10, pair, field28, field2C, field30, Function4a8390: GUESS(low) STANDIN; by read order and field widths
// Form_3ec750, Reader_3ec750, ReaderInit_1ceac0, ReaderDestroy_1cec10: from FreeFunction_3ec750.h, labelled there
#pragma once

#include "FreeFunction_3ec750.h"

struct Record4a8390
{
    std::uint8_t field00;   // 00
    std::uint64_t field08;  // 08
    std::uint16_t field10;  // 10
    std::uint64_t pair[2];  // 18
    std::uint32_t field28;  // 28
    std::uint32_t field2C;  // 2C
    std::uint32_t field30;  // 30
};

void Function4a8390(Record4a8390* output, Form_3ec750* form);
