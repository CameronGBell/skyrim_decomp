// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd12160 Functiond12160
// Adapted bodies: none
#include "FreeFunction_d12160.h"

// Cleans up inner10, decrements counter08->count10 (releasing on zero), and sets state00 to -2.
void Functiond12160(Scopedd12160* a_self)
{
    a_self->inner10.Cleanupd11940();
    Counterd12160* const counter = a_self->counter08;
    if (--counter->count10 == 0u) {
        counter->Released0a7e0();
    }
    a_self->state00 = -2;
}
