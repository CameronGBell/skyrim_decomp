// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// 0xd581c0 Functiond581c0
// Adapted bodies: none
#include "FreeFunction_d581c0.h"

void Functiond581c0(Objd581c0* a_obj)
{
    Targetd581c0* target = Getd606c0();
    if (target == nullptr) {
        return;
    }
    const std::uint32_t value = target->Getd35710();
    Slotd581c0* slot = a_obj->slot08;
    if (slot->tag00 >= 5u) {
        slot->Cleard0cd70();
    }
    slot->value08 = value;
    slot->tag00 = 4u;
}
