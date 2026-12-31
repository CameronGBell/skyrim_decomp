// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/OnlineClient1319670; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1422c30 OnlineClient1422c30::Start
// CI hash: 0x1422c30 ?Start@OnlineClient1422c30@@QEAA?AVAsyncOperationProxy@bnet@@$$QEAV?$UniquePtr@VOperation1422c30@@@3@@Z
// Adapted bodies: OnlineClient1422c30::Start, from OnlineClient1319670::Start (unmapped/support/OnlineClient1319670, this project, CC0-1.0).
#include "OnlineClient1422c30.h"

// Starts a_operation on the client's operation list and returns its proxy.
bnet::AsyncOperationProxy OnlineClient1422c30::Start(bnet::UniquePtr<Operation1422c30>&& a_operation)
{
    return operations.Start(std::move(a_operation));
}
