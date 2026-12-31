// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Function11d36c0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d36c0 Function11d36c0
// CI hash: 0x11d36c0 ?Function11d36c0@@YA_NPEAVManager_11d36c0@@PEBUFactoryHolder_11d36c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424f0000_f_o2.cpp:302
// Adapted bodies: Function11d36c0, from src/f4staging/f4blk_1424f0000_f_o2.cpp (0x1424ff380) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Labels: in the header of this unit.
#include "FreeFunction_11d36c0.h"

// Has the factory make a listener, adds it and tells it the state; returns whether there is a new listener.
bool Function11d36c0(Manager_11d36c0* a_object, const FactoryHolder_11d36c0* holder)
{
    BSWriteLockGuard guard(a_object->lock);

    bool             ok = false;
    Factory_11d36c0* factory = holder->factory;
    if (factory) {
        Listener_11d36c0* item = factory->Create(a_object->GetArg());
        ok = item != nullptr;
        if (ok) {
            a_object->listeners.Add(item);
            switch (a_object->state) {
            case 0:
            case 1:
            case 3:
                item->OnStateOther();
                break;
            case 2:
                item->OnState2(&a_object->unk50, &a_object->unk58);
                break;
            }
        }
    }
    return ok;
}
