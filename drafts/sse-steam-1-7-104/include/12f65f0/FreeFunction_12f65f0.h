// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the sources of the included merged headers, stated there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Element1305700::GetToken_13059b0, Element1305700::GetAccount13051c0, Element1305700::GetPersistentId1305620, SendTelemetryEvent_12f65f0: GUESS(low)
// Operation13811a0, Destroy, a_eventType, a_reason, a_data, a_tag, a_time, a_platform, a_persistentId, a_account, a_token, a_response, a_holder, a_factory: GUESS(low)
// SendTelemetryEventAt, element, session, token, tokenText, account, persistentId, result: GUESS(low)
// Element1305700, Holder1305700, Time12f67d0, Token1328100, IsTokenValid1308e30, GetTokenText1308c10, Reply1381ab0, WebRequest, ServiceHolder, ServiceResult,
// ResponseFactory, MakeOperation: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../../../reconstruction/unmapped/support/FreeFunction_12f67d0.h"
#include "../../../../reconstruction/unmapped/support/FreeFunction_1328100.h"
#include "../../../../reconstruction/unmapped/support/ServiceQueue_13485b0.h"

// The session that a holder shares. Partial view: only the functions that this unit calls.
struct Element1305700
{
    std::shared_ptr<Token1328100> GetToken_13059b0();         // callee at 0x13059b0
    std::uint64_t                 GetAccount13051c0();        // callee at 0x13051c0
    std::uint64_t                 GetPersistentId1305620();   // callee at 0x1305620
};

// Sends one event of the game. The class of SessionTelemetryEventRequest13811a0.h, with the response in the holder that the
// service queue's callers use.
class Operation13811a0 : public WebRequest<Reply1381ab0>
{
public:
    Operation13811a0(const char* a_eventType, const char* a_reason, const char* a_data, const char* a_tag, std::int64_t a_time,
        std::uint32_t a_platform, std::uint64_t a_persistentId, std::uint64_t a_account, const char* a_token,
        ServiceHolder<Reply1381ab0>&& a_response);  // callee at 0x13811a0

    static void Destroy(void* a_operation);  // callee at 0x12ede90
};
static_assert(sizeof(Operation13811a0) == 0x23040, "Operation13811a0 size");

ServiceResult SendTelemetryEvent_12f65f0(const Holder1305700* a_holder, const char* a_eventType, const char* a_reason, const char* a_data,
    ResponseFactory<Reply1381ab0>& a_factory);  // compared: 0x12f65f0
