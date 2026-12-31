// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd46df0 Functiond46df0
// CI hash: 0xd46df0 ?Functiond46df0@@YAXPEAUCommand_d46df0@@@Z
// Adapted bodies: none.
#include "FreeFunction_d46df0.h"

// Dispatches a deferred command to its target object unless the target has flag bit 4 set.
void Functiond46df0(Command_d46df0* a_self)
{
    TargetObject_d46df0* target = a_self->target;
    if (!target || target->IsUnloaded()) {
        return;
    }

    switch (a_self->kind) {
    case 1:
        target->Dispatch1(a_self->arg18);
        break;
    case 2:
        target->Dispatch2(a_self->arg20);
        break;
    case 3:
        target->Dispatch3(a_self->arg30, a_self->arg50);
        break;
    case 4:
        target->Dispatch4(a_self->arg48, a_self->arg50);
        break;
    default:
        break;
    }
}
