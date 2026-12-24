// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1297690, Action_1297690, table, result, storage, self, service_1297690, Available_1297690, actionTable_1297690, Submit_1297690, Wait_1297690: GUESS(low)
#pragma once

#include <cstdint>

struct Action_1297690 {
    const void* table;
    unsigned* result;
    std::uint64_t storage[5];
    Action_1297690* self;
};
extern "C" void* service_1297690;
extern "C" bool Available_1297690(void*);
extern "C" const void* const actionTable_1297690[];
extern "C" void* Submit_1297690(void*, Action_1297690*);
extern "C" void Wait_1297690(void*);

unsigned Function1297690(void* owner);  // compared: 0x1297690
