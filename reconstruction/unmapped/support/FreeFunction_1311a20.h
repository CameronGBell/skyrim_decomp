// Source exposure: mixed (the pinned image listing, its strings and its RTTI; declarations of bssystem/WebRequest_1353b50.h, unmapped/support/CreateForSession13115a0.h, unmapped/support/EmptySessionCall12e4980.h, unmapped/support/FreeFunction_13115a0.h and unmapped/support/ServiceQueue_13485b0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Function1311a20, Operation139f530: GUESS(low) STANDIN
// CurrencyIdList1311a20, items, count, a_currencyIds: GUESS(low)
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Response1310790, Fail: from unmapped/support/FreeFunction_13115a0.h, labelled there
// CreateForSession13115a0: from unmapped/support/CreateForSession13115a0.h, labelled there
// Service3358030, noSession: from unmapped/support/EmptySessionCall12e4980.h, labelled there
// kEmptyList, kNoSession, kNotReady, queue, Create, FindSession13050d0, GetServiceState12fc5f0, IsServiceReady12fce70, MakeOperation, Post13485b0, ResponseFactory, ServiceError, ServiceHolder, ServiceOperation, ServiceResult, ServiceSession: from unmapped/support/ServiceQueue_13485b0.h, labelled there
// OptionalFlag: from bssystem/WebRequest_1353b50.h, labelled there
// unk00008, a_session, a_option, a_response, a_operation, a_sessionId, a_factory: GUESS(low)
#pragma once
#include <cstddef>
#include <cstdint>
#include <memory>
#include "../../bssystem/WebRequest_1353b50.h"
#include "CreateForSession13115a0.h"
#include "EmptySessionCall12e4980.h"
#include "FreeFunction_13115a0.h"
#include "ServiceQueue_13485b0.h"

// A list of currency ids: the first entry and the number of entries.
struct CurrencyIdList1311a20
{
    const std::uint64_t* items;  // 00
    std::size_t          count;  // 08
};

// The queued operation of this request.
class Operation139f530 : public ServiceOperation
{
public:
    Operation139f530(std::shared_ptr<ServiceSession> a_session, CurrencyIdList1311a20 a_currencyIds, OptionalFlag a_option,
                     ServiceHolder<Response1310790>&& a_response);  // 0x139f530

    static void Destroy(void* a_operation);  // 0x130f880

    std::uint8_t unk00008[0x23038];  // 00008
};
static_assert(sizeof(Operation139f530) == 0x23040, "Operation139f530 size");

ServiceResult Function1311a20(std::uint64_t a_sessionId, const CurrencyIdList1311a20& a_currencyIds, ResponseFactory<Response1310790>& a_factory);  // compared: 0x1311a20
