// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling similarities through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xba7830 hkpGravityGun::Functionba7830
// Adapted bodies: none.
#include "hkpGravityGun_ba7830.h"

// guess: all three actions take the frame, body and world. The older views in GravityGun_ba7e70.h
// and Objba8240.h declare only the arguments those bodies use.
// Process the requested action, notify the listeners and update the gun.
void hkpGravityGun::Functionba7830(float a_dt, void* a_world, const EntityTransform& a_body, const hkTransform& a_frame, bool a_primary, bool a_secondary)
{
    if (a_primary) {
        Functionba7e70(a_frame, a_body, a_world);
        const hkVector4 position = a_body.transform.translation;
        for (int i = 0; i < listeners._size; ++i) {
            listeners._data[i]->Notify(position, nullptr);
        }
    } else if (a_secondary) {
        if (grabbedBodies._size != maxNumObjectsPicked) {
            Functionba7db0(a_frame, a_body, a_world);
            const hkVector4 origin = a_frame.translation;
            const hkVector4 position = a_body.transform.translation;
            for (int i = 0; i < listeners._size; ++i) {
                listeners._data[i]->Notify(origin, &position);
            }
        } else {
            Functionba8240(a_frame, a_body, a_world);
            const hkVector4 position = a_body.transform.translation;
            for (int i = 0; i < listeners._size; ++i) {
                listeners._data[i]->Notify(position, nullptr);
            }
        }
    }
    Functionba7f50(a_dt, a_frame, a_body);
}
