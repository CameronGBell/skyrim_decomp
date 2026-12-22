// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1066970 hkpRigidBody::IsHurtfulBody
// CI hash: 0x1066970 ?IsHurtfulBody@hkpRigidBody@@SA_NPEAV1@@Z
// Adapted bodies: none
// Local1066970, Function105a590, unkFloat: GUESS(low) STANDIN; these three are not identified beyond the moves the function makes
#include "hkpRigidBody_1066970.h"

struct Local1066970  // staging slot for motion.type passed to Function105a590
{
    std::uint32_t value;  // 00
};

bool Function105a590(Local1066970* a_local);  // callee at 0x105a590, declared only

// A zero-initialized float global in the image (0x33376d0, the .data zero tail); its owner and
// name are not identified — only that the mass comparison reads it.
extern float unkFloat;

// Whether a body counts as hurtful. The target guards its receiver against null before any
// dereference, so this is modelled as a static function taking the body pointer; a member
// `this` null-check would be unreachable through defined member-function use. It returns bool
// because the matched 86-byte body computes a 0/1 result — the PDB prototype's void return is
// only a hint and disagrees with the image, so the image wins. Only the moves below are
// established; the callee at 0x105a590 and the float global are unidentified.
bool hkpRigidBody::IsHurtfulBody(hkpRigidBody* pBody)
{
    Local1066970 local;
    if (pBody == nullptr)
        return false;
    local.value = pBody->motion.type;
    if (Function105a590(&local))
    {
        if (pBody->motion.GetMass() >= unkFloat)
            return true;
    }
    if ((pBody->unk04C & 0x7F) == 6)
        return true;
    return false;
}