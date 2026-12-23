// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function60fa00, Callback60fa00, table60fa00, invoke60fa00, storage60fa00, self60fa00, handle60fa00, service60fa00, callbackTable60fa00, Disabled60fa00, Notify60fa00, Register60fa00, Schedule60fa00, Install60fa00: GUESS(low)
#pragma once

#include <cstdint>

struct Callback60fa00
{
    const void* table60fa00;
    void (*invoke60fa00)();
    unsigned char storage60fa00[40];
    Callback60fa00* self60fa00;
};

extern std::int64_t handle60fa00;
extern void* service60fa00;
extern const void* const callbackTable60fa00[];
bool Disabled60fa00();
void Notify60fa00();
std::int64_t Register60fa00(void*, Callback60fa00*);
void Schedule60fa00(unsigned);

static inline std::int64_t Install60fa00()
{
    Callback60fa00 callback;
    callback.table60fa00 = callbackTable60fa00;
    callback.invoke60fa00 = Notify60fa00;
    callback.self60fa00 = &callback;
    return Register60fa00(service60fa00, &callback);
}

void Function60fa00();
