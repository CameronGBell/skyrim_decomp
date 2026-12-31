// Source exposure: mixed (the pinned image listing; declarations of the included merged headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1421d00 StreamJob1421d00::StreamJob1421d00
// CI hash: 0x1421d00 ??0StreamJob1421d00@@QEAA@AEBV?$shared_ptr@VPeer1421d00@@@std@@AEBQEAXAEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// Adapted bodies: none.
#include "StreamJob1421d00.h"

// Starts with an empty queue. The copied callback is told the number of this operation, so its reply can be matched to it.
StreamJob1421d00::StreamJob1421d00(const std::shared_ptr<Peer1421d00>& a_peer, void* const& a_unk2080, const StreamCallback1421d00& a_callback) :
    peer(a_peer),
    session(a_callback.Clone()),
    unk2080(a_unk2080)
{
    const auto requestId = AsyncOperation_1425410::unk08;
    session->params.requestId = requestId;
}
