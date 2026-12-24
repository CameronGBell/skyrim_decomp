// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3fcc30, Guard_3fcc30, Owner_3fcc30, Listener_3fcc30, Enter_3fcc30, Leave_3fcc30, Remove_3fcc30, Detach_3fcc30, primary, secondary, reserved, lock, owner, active: GUESS(low)
#pragma once

#include <cstdint>

struct Owner_3fcc30 {
    std::uint64_t reserved[134];
    void* lock;
};

struct Listener_3fcc30 {
    void* primary;
    void* secondary;
};

void Enter_3fcc30(void*);
void Leave_3fcc30(void*);
void Remove_3fcc30(Owner_3fcc30*, Listener_3fcc30*);
void Detach_3fcc30(Owner_3fcc30*, void**);

struct Guard_3fcc30 {
    Owner_3fcc30* owner;
    unsigned active;

    inline explicit Guard_3fcc30(Owner_3fcc30* value) : owner(value), active(1) {
        if (owner->lock)
            Enter_3fcc30(owner->lock);
    }

    inline ~Guard_3fcc30() {
        if (active && owner->lock)
            Leave_3fcc30(owner->lock);
    }
};

void Function3fcc30(Listener_3fcc30* listener, Owner_3fcc30* owner);
