// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of an object destruction and sized-deallocation routine for a string and two pointer vectors.
// Function11c6a0, Obj_11c6a0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x11c6a0 Function11c6a0

#include "FreeFunction_11c6a0.h"

#include <new>

// Destroys the owned vectors and string of a_self, releases its 0x68-byte allocation, and returns a_self.
Obj_11c6a0* Function11c6a0(Obj_11c6a0* a_self) {
    a_self->~Obj_11c6a0();
    ::operator delete(a_self, sizeof(Obj_11c6a0));
    return a_self;
}
