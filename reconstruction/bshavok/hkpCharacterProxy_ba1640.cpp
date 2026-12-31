// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba1640 hkpCharacterProxy::AddListeners
// CI hash: 0xba1640 ?AddListeners@hkpCharacterProxy@@SAXPEAV1@AEBVhkpCollidable@@AEAU?$hkArray@PEAVhkpRigidBody@@@@AEAU?$hkArray@PEAVhkpPhantom@@@@@Z
// Adapted bodies: none.
#include "hkpCharacterProxy_ba1640.h"

// Adds the proxy as a listener to the body or phantom of a collidable that it does not know yet.
void hkpCharacterProxy::AddListeners(hkpCharacterProxy* a_proxy, const hkpCollidable& a_collidable, hkArray<hkpRigidBody*>& a_bodies, hkArray<hkpPhantom*>& a_phantoms)
{
    hkpRigidBody* body = GetOwner<hkpRigidBody>(a_collidable, 1);
    hkpPhantom*   phantom = GetOwner<hkpPhantom>(a_collidable, 2);
    if (body && IndexOf(a_bodies, body) == -1) {
        a_bodies.PushBack(g_containerHeapAllocator, body);
        body->AddEntityListener(a_proxy);
    }
    if (phantom && IndexOf(a_phantoms, phantom) == -1) {
        a_phantoms.PushBack(g_containerHeapAllocator, phantom);
        phantom->AddPhantomListener(a_proxy);
    }
}
