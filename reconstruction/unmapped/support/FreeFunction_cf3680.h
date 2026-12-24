// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functioncf3680, MethodsCf3680, DestroyCf3680, FinishCf3680, HeapCf3680, FreeCf3680, ObjectCf3680, SharedCf3680, PoolCf3680, reserved, count, methods, shared, slots, release: GUESS(low)
#pragma once

struct SharedCf3680 {
    unsigned char reserved[16];
    unsigned count;
};

struct ObjectCf3680 {
    const void* methods;
    void* reserved;
    SharedCf3680* shared;
};

struct PoolCf3680 {
    void (*slots[12])();
    void (*release)(PoolCf3680**, ObjectCf3680*);
};

extern "C" {
extern const void* MethodsCf3680[];
extern PoolCf3680** HeapCf3680;
void DestroyCf3680(SharedCf3680*);
void FinishCf3680(ObjectCf3680*);
void FreeCf3680(ObjectCf3680*, unsigned);
}

ObjectCf3680* Functioncf3680(ObjectCf3680* object, unsigned flags);
