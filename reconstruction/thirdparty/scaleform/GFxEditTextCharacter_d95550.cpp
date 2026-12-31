// Source exposure: mixed (the pinned image listing; through the included headers: CrashLogger PDB names, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd95550 GFxEditTextCharacter_d95550::NotifyChanged
// CI hash: 0xd95550 ?NotifyChanged@GFxEditTextCharacter_d95550@@QEAAXXZ
// environment, argumentCount, BroadcastEvent, a_environment, a_object, a_eventName, a_argumentIndex, a_argumentCount, PushValue, PushInteger, a_stack, a_value, a_number: GUESS(low)
// Adapted bodies: none
#include "GFxEditTextCharacter_d95550.h"

#include "GASAsBroadcaster_db8f50.h"

// Puts a script value on top of the stack.
static inline void PushValue(PagedStackcf69d0<GASValuecf69d0>& a_stack, const GASValuecf69d0& a_value)
{
    new (a_stack.Push()) GASValuecf69d0(a_value);
}

// Puts a whole number on top of the stack.
static inline void PushInteger(PagedStackcf69d0<GASValuecf69d0>& a_stack, std::int32_t a_number)
{
    new (a_stack.Push()) IntegerValued85c70(a_number);
}

// Tells the listeners of an object about an event whose arguments are on top of the stack.
static inline void BroadcastEvent(Environmentd85f20* a_environment, GASObjectInterface* a_object, const Stringd85f20& a_eventName, std::uint32_t a_argumentIndex, std::uint32_t a_argumentCount)
{
    GASAsBroadcaster::BroadcastMessage(a_environment, a_object, &a_eventName, a_argumentCount, a_argumentIndex);
}

// Tells the listeners of the field that its text has changed. They get the field and, with the extensions on, the index of its controller if it has one.
void GFxEditTextCharacter_d95550::NotifyChanged()
{
    Environmentd85f20* const environment = GetEnvironment();
    std::uint32_t            argumentCount = 1;
    if (environment->globalContext->extensions == GlobalContextd85f20::kExtensionsOn && controllerIndex != kNoController) {
        PushInteger(environment->stack, controllerIndex);
        argumentCount = 2;
    }
    PushValue(environment->stack, GASValuecf69d0(this));
    BroadcastEvent(environment, this, environment->CreateString(g_text1a302f8, 9), environment->stack.TopIndex(), argumentCount);
    do {
        environment->stack.Pop();
    } while (--argumentCount != 0);
}
