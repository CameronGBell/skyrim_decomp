// Source exposure: mixed (the pinned image listing; merged CC0-1.0 headers Callback.h and PeerLink1284e80.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1395800 Function1395800
// CI hash: 0x1395800 ?Function1395800@@YAXPEAVAccount_1395800@@@Z
// Adapted bodies: none.
#include "FreeFunction_1395800.h"

#include <cstring>

// Dispatches the name-list request for either all eight known names or the single configured name.
static inline bnet::AsyncOperationProxy SendRequest_1395800(
    RequestMaker_1395800* a_client,
    PeerBase_1395800* a_peer,
    const char* a_name,
    const RequestContext_1395800& a_context,
    Callback_1395800& a_callback)
{
    for (const char* const* it = g_names_1395800; it != g_names_1395800 + 8; ++it) {
        if (std::strcmp(*it, a_name) == 0) {
            return a_client->MakeRequest(a_peer, NameList_1395800(g_names_1395800, 8), a_context, a_callback);
        }
    }
    return a_client->MakeRequest(a_peer, NameList_1395800(&a_name, 1), a_context, a_callback);
}

// Issues a request for either all eight known names or the single configured name when the peer session is still alive.
void Function1395800(Account_1395800* a_self)
{
    std::shared_ptr<Peer_1395800> peer = a_self->peerWeak310.Lock();
    if (!peer) {
        a_self->Slot05(0x3000000000002ULL);
        return;
    }

    Callback_1395800 callback(Handler_1395800{ a_self }, &Handler_1395800::Destroy);
    std::shared_ptr<PeerBase_1395800> peerHold(peer);
    RequestContext_1395800 reqCtx;
    SendRequest_1395800(a_self->client40, peerHold.get(), a_self->name90.Get(), reqCtx, callback);
}
