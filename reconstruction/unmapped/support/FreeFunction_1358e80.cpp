// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1358e80 Function1358e80
// Adapted bodies: none
#include "FreeFunction_1358e80.h"

// Runs cleanup helpers on subobjects A350, 5F50, 59A8, and a_self when non-null.
void Function1358e80(Obj1358e80* a_self)
{
    if (a_self) {
        Function126dfc0(&a_self->fieldA350);
        Function126df90(&a_self->field5F50);
        Helper126ee30(&a_self->field59A8);
        Helper1354440(a_self);
    }
}
