// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x10483b0 Function10483b0
// Adapted bodies: none
#include "FreeFunction_10483b0.h"

// Retains or releases the inner reference under context 0x35, updates body10->owner18, and forwards to Finish_1082620.
void Function10483b0(Wrapper_10483b0* a_self, bool a_enable)
{
    Wrapper_10483b0* owner;
    if (a_enable) {
        if (Holder_10483b0* const holder = a_self->body10) {
            if (Inner_10483b0* const inner = holder->inner00) {
                if (RefObj_10483b0* const ref = inner->refObj10) {
                    ref->IncRef();
                }
            }
        }
        owner = a_self;
    } else {
        a_self->OnDisable_150();
        {
            MemContextGuard_10483b0 guard(0x35u);
            if (Holder_10483b0* const holder = a_self->body10) {
                if (Inner_10483b0* const inner = holder->inner00) {
                    if (RefObj_10483b0* const ref = inner->refObj10) {
                        ref->DecRef();
                    }
                }
            }
        }
        owner = nullptr;
    }

    if (a_self->body10) {
        a_self->body10->owner18 = owner;
    }
    a_self->Finish_1082620(a_enable);
}
