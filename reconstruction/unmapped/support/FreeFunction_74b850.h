// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function74b850, Value74b850, Service74b850, left74b850, right74b850, evaluate74b850, g_service74b850: GUESS(low)
// position, ptr10, ptr18, ptr20, flags28: GUESS(low); from the pathing location lifetime functions at 0x11b65c0 and 0x11b6ab0
#pragma once

#include <cfloat>

struct Value74b850 {
    float position[3];
    void* ptr10;
    void* ptr18;
    void* ptr20;
    unsigned int flags28;
    ~Value74b850();
};
static_assert(sizeof(Value74b850) == 0x30, "pathing location size");

struct Service74b850 {
    Value74b850 left74b850(void*);
    Value74b850 right74b850(void*);
    float evaluate74b850(const Value74b850&, const Value74b850&, float, void*, unsigned);
};

extern Service74b850* g_service74b850;

float Function74b850(void* first, void* second);
