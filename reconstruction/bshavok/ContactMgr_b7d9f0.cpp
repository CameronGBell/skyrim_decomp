// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb7d9f0 ContactMgr_b7d9f0::ProcessContact
// CI hash: 0xb7d9f0 ?ProcessContact@ContactMgr_b7d9f0@@QEAAHPEAX00PEAUContactPointInfo_b7d9f0@@M00PEAM0@Z
#include "ContactMgr_b7d9f0.h"

// Populates contact properties, fires contact callbacks, and removes rejected contacts.
std::int32_t ContactMgr_b7d9f0::ProcessContact(
    void*                    a_bodyA,
    void*                    a_bodyB,
    void*                    a_input,
    ContactPointInfo_b7d9f0* a_pointInfo,
    float                    a_sepVel,
    void*                    a_contact,
    void*                    a_mgrData,
    float*                   a_outImpulse,
    void*                    a_properties)
{
    ContactBody_b7d9f0* primary = FillContactProperties_b7e370(this, a_bodyA, a_bodyB, 7, a_properties);
    ContactBody_b7d9f0* secondary = reinterpret_cast<ContactBody_b7d9f0*>(
        reinterpret_cast<std::uintptr_t>(bodyB) ^
        reinterpret_cast<std::uintptr_t>(bodyA) ^
        reinterpret_cast<std::uintptr_t>(primary));

    ContactEvent_b7d9f0 event;
    event.unk00 = a_bodyA;
    event.unk08 = a_bodyB;
    event.unk10 = 0;
    event.unk20 = a_contact;
    event.unk28 = a_mgrData;
    event.unk30 = a_properties;
    event.unk38 = *a_outImpulse;
    event.unk40 = this;
    event.unk48 = a_input;
    event.unk50 = a_pointInfo;
    event.unk58 = a_sepVel;
    event.unk3c = 0;

    DispatchWorldContact_b6c830(unk18, &event);
    if (primary->unk298 != 0) {
        DispatchEntityContact_b68ab0(primary, &event);
    }
    if (secondary->unk298 != 0) {
        DispatchEntityContact_b68ab0(secondary, &event);
    }

    if (event.unk3c == 1) {
        RemoveContactPoint(a_pointInfo->unk08, a_properties);
        return event.unk3c;
    }

    *a_outImpulse = event.unk38;
    return event.unk3c;
}
