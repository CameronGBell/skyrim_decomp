// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Instance1463230, primary, secondary, payload, Primary1463230, Secondary1463230, BasePrimary1463230, BaseSecondary1463230, LiveCount1463230, Clear1463230, Release1463230, Function1463230, object, flags: GUESS(low)
#pragma once

struct Instance1463230 {
    const void* primary;
    const void* secondary;
    unsigned char payload[16];
};

extern "C" const void* const Primary1463230[];
extern "C" const void* const Secondary1463230[];
extern "C" const void* const BasePrimary1463230[];
extern "C" const void* const BaseSecondary1463230[];
extern "C" long long LiveCount1463230;
extern "C" void Clear1463230(unsigned char*);
extern "C" void Release1463230(Instance1463230*, unsigned long long);

Instance1463230* Function1463230(Instance1463230* object, unsigned flags);
