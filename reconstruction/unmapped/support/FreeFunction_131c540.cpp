// Source exposure: mixed (the pinned image listing, its strings and its RTTI through FreeFunction_13203c0.h).
// Code origin: original reconstruction from the pinned image listing; reuses Operation_13b2530 and supporting types from FreeFunction_13203c0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x131c540 Function131c540
// Adapted bodies: none
#include "FreeFunction_131c540.h"

// Allocates and constructs an Operation_13b2530 via gGlobalAllocFn and wraps it with DeleteOperation_131d730.
UniquePtr13126d0<Operation_13b2530> Function131c540(
    const std::shared_ptr<Session>&       a_session,
    const Input13203c0* const&            a_input,
    Client13126d0* const&                 a_client,
    const SettingsRef&                    a_settings,
    UniquePtr13126d0<Response13203c0>&&   a_callback)
{
    void* memory = gGlobalAllocFn(sizeof(Operation_13b2530));
    Operation_13b2530* operation = ::new (memory) Operation_13b2530(
        a_session,
        a_input,
        static_cast<ClientPart8*>(a_client),
        a_settings,
        std::move(a_callback));
    return UniquePtr13126d0<Operation_13b2530>(operation, &DeleteOperation_131d730);
}
