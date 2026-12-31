// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd35a80 GFxASCharacter_d35a80::GASObjectInterface_Func9
// CI hash: 0xd35a80 ?GASObjectInterface_Func9@GFxASCharacter_d35a80@@UEAA_NPEAXAEBUConstString_d35a80@@_N@Z
#include "GFxASCharacter_d35a80.h"

// Checks whether a_name is a supported standard member or exists on the bound script object.
bool GFxASCharacter_d35a80::GASObjectInterface_Func9(void* a_env, const ConstString_d35a80& a_name, bool a_arg3)
{
    if (a_name.IsStandardMember()) {
        const std::int32_t member = GetStandardMemberConstant(a_name);
        if (member != -1 && member <= 31) {
            if ((GetStandardMemberBitmask() & (1u << member)) != 0) {
                return true;
            }
        }
    }

    ASObject_d35a80* const raw = GetASObject();
    ASObjectPtr_d35a80     obj(raw);
    if (raw != nullptr) {
        ASObjectIface_d35a80* const iface = raw;
        return iface->GASObjectInterface_Func9(a_env, a_name, a_arg3);
    }
    return false;
}
