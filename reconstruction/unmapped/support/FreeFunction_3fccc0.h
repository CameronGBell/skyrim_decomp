// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function3fccc0, Receiver3fccc0, Part3fccc0, Target3fccc0, Guard3fccc0, Enter3fccc0, Leave3fccc0, Attach3fccc0, Register3fccc0, prefix, part, lock, target, active: GUESS(low)
#pragma once

struct Part3fccc0;
struct Receiver3fccc0 {
    void* prefix;
    Part3fccc0* part;
};

struct Target3fccc0 {
    char prefix[0x430];
    void* lock;
};

void Enter3fccc0(void*);
void Leave3fccc0(void*);
void Attach3fccc0(Target3fccc0*, Receiver3fccc0*);
void Register3fccc0(Target3fccc0*, Part3fccc0**);

struct Guard3fccc0 {
    Target3fccc0* target;
    unsigned active;

    explicit Guard3fccc0(Target3fccc0* value) : target(value), active(1)
    {
        if (target->lock)
            Enter3fccc0(target->lock);
    }

    ~Guard3fccc0()
    {
        if (active && target->lock)
            Leave3fccc0(target->lock);
    }
};

void Function3fccc0(Receiver3fccc0* receiver, Target3fccc0* target);
