// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing; declarations from the included Callback.h, Composite1470920.h, FreeFunction_13199c0.h and FreeFunction_1320610.h).
// Code origin: adapted from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0); the layout and the calls come from the pinned image listing.
// Adapted bodies: Function1422f40 and Function1423130, from Function1323400 in unmapped/support/FreeFunction_13199c0.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// g_noSession_335a1c0, DeleteOperation_1422b50, Function1422f40, Function1423130: GUESS(low)
// a_service, a_type, a_callback, a_operation: GUESS(low)
// VoidCallback, FailRequest_12da290, MakeUnique, CloneForService, SessionContext1303b60: from the included headers, labelled there
// Composite1470920: from unmapped/support/Composite1470920.h, labelled there
// bnet, AsyncOperationProxy, client, Clone, Session, IsReady_12fce70, kNotReady, kNoSession, Service_12e8b90, callback, session, Function1303b60, operation, FindSession_13050d0, GetContext_12fc5f0: from unmapped/support/FreeFunction_13199c0.h, unmapped/support/FreeFunction_1320610.h, unmapped/support/Callback.h, labelled there
#pragma once

#include <cstdint>
#include <memory>

#include "Callback.h"
#include "Composite1470920.h"
#include "FreeFunction_13199c0.h"
#include "FreeFunction_1320610.h"

// The session lookup is compared with it: when both are equal, the caller gets the error for a missing session.
extern std::shared_ptr<Session> g_noSession_335a1c0;  // external: 0x335a1c0

// Destroys an operation and frees it. A merged header declares it for a stand-in class; MakeUnique needs a deleter that
// takes the object's own type.
void DeleteOperation_1422b50(Composite1470920* a_operation);  // callee at 0x1422b50

bnet::AsyncOperationProxy Function1422f40(Service_12e8b90* a_service, const VoidCallback& a_callback);                       // compared: 0x1422f40
bnet::AsyncOperationProxy Function1423130(Service_12e8b90* a_service, std::int32_t a_type, const VoidCallback& a_callback);  // compared: 0x1423130
