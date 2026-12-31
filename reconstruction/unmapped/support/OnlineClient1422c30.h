// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/OnlineClient1319670; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Operation1422c30, OnlineClient1422c30, OnlineClient1422c30::Start, operations, a_operation: GUESS(low) STANDIN
// ClientBase00_1319670, ClientBase08_1319670, OperationList1319670, bnet::AsyncOperationProxy: declared and labelled in OnlineClient1319670.h
#pragma once

#include <cstddef>

#include "OnlineClient1319670.h"

// The operation this client starts; the job part comes first, the operation part after it.
class Operation1422c30 : public BufferedComposite130a390, public Node130a390
{
public:
    ~Operation1422c30() override;
    void AsyncSlot00() override;
    float AsyncSlot01() override;
};

class OnlineClient1422c30 : public ClientBase00_1319670, public ClientBase08_1319670
{
public:
    bnet::AsyncOperationProxy Start(bnet::UniquePtr<Operation1422c30>&& a_operation);  // compared: 0x1422c30

    OperationList1319670 operations;  // 10
};
static_assert(offsetof(OnlineClient1422c30, operations) == 0x10, "OnlineClient1422c30::operations offset");
