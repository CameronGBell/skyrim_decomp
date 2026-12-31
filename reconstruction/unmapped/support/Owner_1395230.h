// Source exposure: mixed (type names of the executable through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; UniquePtr is from the merged unmapped/support/UniquePtr.h.
// SPDX-License-Identifier: CC0-1.0
// DerivedCallback_1395230, QueueHolder_1395230, Owner_1395230, Add, Function1395230, unk00, queues, queue, a_callback: GUESS(low) STANDIN
// BaseCallback: from Callback.h, labelled there; UniquePtr: from UniquePtr.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>

#include "Callback.h"
#include "UniquePtr.h"

class DerivedCallback_1395230 : public bnet::BaseCallback
{
};

class QueueHolder_1395230
{
public:
    void Add(bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // callee at 0x12dd9e0

    void* queues;  // 00
};

class Owner_1395230
{
public:
    void Function1395230(bnet::UniquePtr<DerivedCallback_1395230> a_callback);  // compared: 0x1395230

    std::uint64_t       unk00;  // 00
    QueueHolder_1395230 queue;  // 08
};
static_assert(offsetof(Owner_1395230, queue) == 0x08, "Owner_1395230::queue offset");
