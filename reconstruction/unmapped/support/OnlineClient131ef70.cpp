// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names, only in an included header; the pinned image listing).
// Code origin: adapted from the merged unmapped/support/OnlineClient1319670; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x131ef70 OnlineClient131ef70::Start
// CI hash: 0x131ef70 ?Start@OnlineClient131ef70@@QEAA?AVAsyncOperationProxy@bnet@@$$QEAV?$UniquePtr@VOperation131ef70@@@3@@Z
// Adapted bodies: OnlineClient131ef70::Start, from OnlineClient1319670::Start (unmapped/support/OnlineClient1319670, this project, CC0-1.0).
#include "OnlineClient131ef70.h"

// Starts a_operation on the client's operation list and returns its proxy.
bnet::AsyncOperationProxy OnlineClient131ef70::Start(bnet::UniquePtr<Operation131ef70>&& a_operation)
{
    return operations.Start(std::move(a_operation));
}
