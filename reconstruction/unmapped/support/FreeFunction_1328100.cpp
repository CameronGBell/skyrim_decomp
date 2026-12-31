// Source exposure: mixed (the pinned image listing; CrashLogger PDB names only through the included merged headers).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1328100 Request1328100::Request1328100
// Adapted bodies: none
#include "FreeFunction_1328100.h"

#include <utility>

// Initializes a session telemetry event request from a_session and a_params, forwarding the session token text if valid.
Request1328100::Request1328100(std::shared_ptr<Session1328100> a_session, const EventParams1328100& a_params,
    RequestCallback<Reply1381ab0>&& a_callback) :
    SessionTelemetryEventRequest13811a0(
        a_params.eventType,
        nullptr,
        a_params.data,
        nullptr,
        a_params.time,
        0,
        a_session->GetPersistentId1305620(),
        a_session->GetAccount13051c0(),
        (a_session->GetToken1305930() && IsTokenValid1308e30(a_session->GetToken1305930().get()))
            ? GetTokenText1308c10(a_session->GetToken1305930().get())
            : nullptr,
        std::move(a_callback))
{
}
