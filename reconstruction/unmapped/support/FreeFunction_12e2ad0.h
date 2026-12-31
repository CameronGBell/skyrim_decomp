// Source exposure: mixed (class names from the executable's run-time type information; CrashLogger PDB names, only in an included header; the pinned image listing and its strings; declarations from the included CuratedListInfo.h and FreeFunction_1305bc0.h and FreeFunction_1320610.h and ServiceRequest_13cd230.h).
// Code origin: adapted from unmapped/support/FreeFunction_12e2510.h and .cpp (this project, CC0-1.0); the session part follows unmapped/support/FreeFunction_1325c60.cpp (this project, CC0-1.0).
// Adapted bodies: Function12e2ad0, from SendGetCuratedList in unmapped/support/FreeFunction_12e2510.cpp and Function1326060 in unmapped/support/FreeFunction_1325c60.cpp (this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function12e2ad0: GUESS(low)
// CuratedListRequest13599a0: GUESS(low) STANDIN; this unit's stand-in for the request whose constructor is at 0x13599a0, named by that address
// result, a_session, a_service, a_params, a_callback: GUESS(low)
// CheckPlatforms_12e9ed0: GUESS(low)
// FailRequest, DeleteRequest_12d7280, CuratedListCallback: GUESS(low); names of unmapped/support/FreeFunction_12e1aa0.h and FreeFunction_12e2510.h
// bnet::Mods::GetCuratedListResponse: EXE_RTTI
// ServiceRequest: from the included headers, labelled there
// CloneForService, CuratedListInfo, FindSession_13050d0, Function1305bc0, GetContext_12fc5f0, IsReady_12fce70, MakeUnique, Session, ids, kNoSession, kNotReady, memory, session: GUESS(low); declared in the included CuratedListInfo.h, FreeFunction_1305bc0.h and FreeFunction_1320610.h
// bnet::AsyncOperationProxy: EXE_RTTI STANDIN; declared in the included FreeFunction_1320610.h
// Response13cd230, Submit_13485b0, callback, client: GUESS(low) STANDIN; declared in the included FreeFunction_1320610.h and ServiceRequest_13cd230.h
// Unk_03, Unk_04, a_request, a_result: GUESS(low)
// a_platforms: GUESS(low)
// Service_12e8b90, Clone, service, Callback, HttpResponseInfo, UniquePtr, ServiceRequestBase: from unmapped/support/Callback.h, unmapped/support/UniquePtr.h and unmapped/support/ServiceRequest.h, labelled there
// FixedList, Buffer126dff0, OnlineClient: from unmapped/support/FixedList.h, unmapped/support/Buffer126dff0.h and unmapped/support/FreeFunction_1320610.h, labelled there
// Params: GUESS(low); the parameter block of the callback
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "CuratedListInfo.h"
#include "FreeFunction_1305bc0.h"
#include "FreeFunction_1320610.h"
#include "ServiceRequest_13cd230.h"

namespace bnet { namespace Mods {
class GetCuratedListResponse;
}}  // namespace bnet::Mods

// The type that a merged header gives this name. That header cannot be included here: it reaches a second set of
// definitions of bnet::UniquePtr, bnet::Callback and bnet::AsyncOperationProxy.
using CuratedListCallback = bnet::Callback<bnet::UniquePtr<bnet::Mods::GetCuratedListResponse>, bnet::HttpResponseInfo>;
static_assert(offsetof(CuratedListCallback::Params, service) == 0x448, "CuratedListCallback::Params::service offset");

// Hands a_result to the callback and returns a proxy for the failed request. A template of a merged header, declared
// again for the reason above.
template <class Callback>
bnet::AsyncOperationProxy FailRequest(std::uint64_t a_result, bnet::UniquePtr<Callback>&& a_callback);  // callee at 0x12da8c0 for CuratedListCallback

// Returns zero when all platforms of the list are known, and an error otherwise. Declared as in ModsRequest.h, which
// cannot be included for the same reason.
std::uint64_t CheckPlatforms_12e9ed0(FixedList<Buffer126dff0, std::uint64_t, 9> a_platforms);  // callee at 0x12e9ed0

// guess: the request for one curated list, seen as this caller uses it: its constructor at 0x13599a0 takes the session,
// the values and the callback in the types above, and OnlineClient::Submit_13485b0 takes it as a ServiceRequestBase.
class CuratedListRequest13599a0 : public ServiceRequest<Response13cd230>
{
public:
    CuratedListRequest13599a0(std::shared_ptr<Session> a_session, const CuratedListInfo& a_params, bnet::UniquePtr<CuratedListCallback>&& a_callback);  // callee at 0x13599a0
    ~CuratedListRequest13599a0() override;  // 00
    void Unk_03() override;                 // 03
    void Unk_04() override;                 // 04
};
static_assert(sizeof(CuratedListRequest13599a0) == 0x23040, "CuratedListRequest13599a0 size");

// Destroys the request and frees it. Merged headers declare it with a void pointer and for a stand-in class; MakeUnique
// needs a deleter that takes the object's own type.
void DeleteRequest_12d7280(CuratedListRequest13599a0* a_request);  // callee at 0x12d7280

bnet::AsyncOperationProxy Function12e2ad0(Service_12e8b90* a_service, const CuratedListInfo& a_params, const CuratedListCallback& a_callback);  // compared: 0x12e2ad0
