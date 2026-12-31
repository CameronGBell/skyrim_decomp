// Near miss: 34.8% | other
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and the sources of the included merged headers, stated there).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x12f65f0 SendTelemetryEvent_12f65f0
// Adapted bodies: none
#include "include/12f65f0/FreeFunction_12f65f0.h"

// Queues one event for the holder's session, stamped with the given time. The token goes along only while it is valid.
inline ServiceResult SendTelemetryEventAt(const Holder1305700* a_holder, const char* a_eventType, const char* a_reason, const char* a_data,
    Time12f67d0 a_time, ResponseFactory<Reply1381ab0>& a_factory)
{
    const std::shared_ptr<Element1305700> element = a_holder->GetShared();
    Element1305700* const                 session = element.get();
    const std::shared_ptr<Token1328100>   token = session->GetToken_13059b0();
    const char* const                     tokenText = token && IsTokenValid1308e30(token.get()) ? GetTokenText1308c10(token.get()) : nullptr;
    const std::uint64_t                   account = session->GetAccount13051c0();
    const std::uint64_t                   persistentId = session->GetPersistentId1305620();
    ServiceResult result = GetServiceState12fc5f0()->queue->PostRequest13485b0(MakeOperation<Operation13811a0>(
        a_eventType, a_reason, a_data, nullptr, a_time.ticks, 0, persistentId, account, tokenText, a_factory.Create()));
    return result;
}

// The same, stamped with the current time.
ServiceResult SendTelemetryEvent_12f65f0(const Holder1305700* a_holder, const char* a_eventType, const char* a_reason, const char* a_data,
    ResponseFactory<Reply1381ab0>& a_factory)
{
    return SendTelemetryEventAt(a_holder, a_eventType, a_reason, a_data, Time12f67d0::Now(), a_factory);
}
