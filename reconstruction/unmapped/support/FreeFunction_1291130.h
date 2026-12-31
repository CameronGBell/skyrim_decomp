// Source exposure: mixed (this project's unit for 0x13891e0; type names through the included header of main; the pinned image listing; through unmapped/support/FreeFunction_1320610.h).
// Code origin: adapted from reconstruction/unmapped/support/FreeFunction_13891e0.cpp and the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bnet::AsyncOperationProxy, CallbackQueues, MakeUnique, GetClientQueues, GetContext_12fc5f0, client, OnlineClient::Start: from unmapped/support/FreeFunction_1320610.h, labelled there
// Query1291130, Operation130c810, DeleteOperation_1290a50: GUESS(low) STANDIN
// Function1291130, a_query, a_queues, unk148, AsyncSlot00, AsyncSlot01, operation, a_operation: GUESS(low)
// BufferedComposite130a390, Node130a390: from unmapped/support/Object130a390.h, labelled there
// bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
#pragma once

#include "unmapped/support/FreeFunction_1320610.h"

#include <cstdint>

struct Query1291130;  // what the operation is made from

class Operation130c810 : public BufferedComposite130a390, public Node130a390
{
public:
    Operation130c810(const CallbackQueues& a_queues, const Query1291130& a_query);  // callee at 0x130c810, declared only
    ~Operation130c810() override;
    void AsyncSlot00() override;   // for the base at 0x120
    float AsyncSlot01() override;  // for the base at 0x120
    std::uint8_t unk148[0x28];  // 148
};
static_assert(sizeof(Operation130c810) == 0x170, "Operation130c810 size");

void DeleteOperation_1290a50(Operation130c810* a_operation);  // callee at 0x1290a50, declared only
bnet::AsyncOperationProxy Function1291130(const Query1291130& a_query);
