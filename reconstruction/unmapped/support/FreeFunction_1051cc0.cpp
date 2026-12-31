// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1051cc0 Function1051cc0
// Adapted bodies: none
#include "FreeFunction_1051cc0.h"

// Resolves the active node, checks its inner kind tag, and adjusts the returned interface pointer.
void* Function1051cc0(Node1051cc0* self)
{
    Node1051cc0* target = self->alt == nullptr ? self : self->alt;
    if (target != nullptr) {
        Inner1051cc0* inner = target->inner;
        if (inner->kind == 8 || inner->kind == 10) {
            void* sub = inner->GetSub();
            if (sub != nullptr) {
                return static_cast<std::uint8_t*>(sub) - 0x20;
            }
        }
    }
    return nullptr;
}
