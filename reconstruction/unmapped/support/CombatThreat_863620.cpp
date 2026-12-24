// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x863620 CombatThreat::InitFromRef
// Adapted bodies: none
#include "CombatThreat_863620.h"

void CombatThreat::InitFromRef(CombatThreatRef* a_ref, float a_param2, float a_param3, float a_duration)
{
    formID10 = a_ref->formID14;

    std::uint32_t refHandle;
    handle14 = *GetCombatThreatRefHandle(a_ref, &refHandle);

    pos18.x = a_ref->pos54.x;
    pos18.y = a_ref->pos54.y;
    pos18.z = a_ref->pos54.z;
    rot24.x = a_ref->rot48.x;
    rot24.y = a_ref->rot48.y;
    rot24.z = a_ref->rot48.z;
    field38 = 0.0f;
    field3C = 0.0f;
    field30 = a_param2;
    field34 = a_param3;
    expireTime40 = g_combatThreatTime + a_duration;

    UpdateThreat(a_ref);

    CombatThreatProjectile* proj = a_ref->vtable00->asProjectile478(a_ref);
    if (proj != nullptr) {
        field44 = proj->field128;
        if (proj->vtable00->isAreaEffect520(proj)) {
            field38 = proj->baseObj40->field8C;
            field3C = proj->field1E4;
        } else if (proj->formType1A == 0x44u) {
            constexpr float kDegToRad = 0.017453292f;
            field3C = proj->baseObj40->fieldE8 * kDegToRad;
        }
    }
}
