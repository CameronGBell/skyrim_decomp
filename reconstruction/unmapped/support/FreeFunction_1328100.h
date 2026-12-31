// Source exposure: mixed (the pinned image listing; CrashLogger PDB names only through the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Request1328100, Session1328100, Token1328100, EventParams1328100, GetToken1305930, GetAccount13051c0, GetPersistentId1305620, IsTokenValid1308e30, GetTokenText1308c10: GUESS(low) STANDIN
// unk00, eventType, data, unk18, time, a_session, a_params, a_callback, a_token: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bssystem/SessionTelemetryEventRequest13811a0.h"

struct Token1328100;

struct Session1328100
{
    std::shared_ptr<Token1328100> GetToken1305930();  // callee at 0x1305930
    std::uint64_t                 GetAccount13051c0();       // callee at 0x13051c0
    std::uint64_t                 GetPersistentId1305620();  // callee at 0x1305620
};

struct EventParams1328100
{
    std::uint64_t unk00;      // 00
    const char*   eventType;  // 08
    const char*   data;       // 10
    std::uint64_t unk18;      // 18
    std::uint64_t time;       // 20
};
static_assert(offsetof(EventParams1328100, eventType) == 0x08, "EventParams1328100::eventType offset");
static_assert(offsetof(EventParams1328100, data) == 0x10, "EventParams1328100::data offset");
static_assert(offsetof(EventParams1328100, time) == 0x20, "EventParams1328100::time offset");

class Request1328100 : public SessionTelemetryEventRequest13811a0
{
public:
    Request1328100(std::shared_ptr<Session1328100> a_session, const EventParams1328100& a_params,
        RequestCallback<Reply1381ab0>&& a_callback);  // compared: 0x1328100
    ~Request1328100() override;                       // 00
};

bool        IsTokenValid1308e30(Token1328100* a_token);
const char* GetTokenText1308c10(Token1328100* a_token);
