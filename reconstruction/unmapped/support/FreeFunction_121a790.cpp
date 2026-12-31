// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a derived constructor that initializes a base object, a default-named member via a thread-safe static string, and an embedded sub-object.
// RefCounted_121a790, Base_121a790, Derived_121a790, FixedString_121a790, Holder_121a790, Sub_121a790, GetDefaultName_121a790, Text_1b58020: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x121a790 Derived_121a790::Derived_121a790

#include "FreeFunction_121a790.h"

// Initializes Base_121a790, the default-named holder10, the embedded sub18, and clears ptrA0.
Derived_121a790::Derived_121a790()
    : ptrA0(nullptr) {}
