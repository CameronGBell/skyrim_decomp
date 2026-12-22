// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1374390, Owner_1374390, Lock_1374390, Global_1afaa60, AcquireLock_1301070, Process_128ab20, ReleaseLock_13010b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Global_1afaa60;

struct Lock_1374390
{
    std::uint32_t state;
};

struct Owner_1374390
{
    std::uint8_t unk00[0x21FB8];
    Lock_1374390 lock;
};
static_assert(offsetof(Owner_1374390, lock) == 0x21FB8, "Owner_1374390::lock offset");

extern Global_1afaa60 gGlobal_1afaa60;

void AcquireLock_1301070(Lock_1374390* a_lock);
void Process_128ab20(Lock_1374390* a_lock, Global_1afaa60* a_key, void* a_arg);
void ReleaseLock_13010b0(Lock_1374390* a_lock);

void Function1374390(Owner_1374390* a_owner, void* a_arg);  // compared: 0x1374390
