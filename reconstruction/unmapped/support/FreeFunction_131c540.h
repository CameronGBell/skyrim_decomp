// Source exposure: mixed (the pinned image listing, its strings and its RTTI through FreeFunction_13203c0.h).
// Code origin: original reconstruction from the pinned image listing; reuses Operation_13b2530 and supporting types from FreeFunction_13203c0.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function131c540: GUESS(low) STANDIN
// Operation_13b2530, DeleteOperation_131d730, Session, Input13203c0, Client13126d0, ClientPart8, SettingsRef, Response13203c0, UniquePtr13126d0, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <memory>
#include <new>
#include <utility>

#include "FreeFunction_13203c0.h"

UniquePtr13126d0<Operation_13b2530> Function131c540(
    const std::shared_ptr<Session>&       a_session,
    const Input13203c0* const&            a_input,
    Client13126d0* const&                 a_client,
    const SettingsRef&                    a_settings,
    UniquePtr13126d0<Response13203c0>&&   a_callback);  // compared: 0x131c540
