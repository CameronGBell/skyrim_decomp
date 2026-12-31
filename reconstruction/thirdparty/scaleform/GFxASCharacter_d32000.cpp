// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd32000 GFxASCharacter_d32000::GASObjectInterface_Func6
// CI hash: 0xd32000 ?GASObjectInterface_Func6@GFxASCharacter_d32000@@UEAA_NPEAXAEBUConstString_d32000@@@Z
#include "GFxASCharacter_d32000.h"

// Deletes a standard member flag or forwards deletion to the bound script object.
bool GFxASCharacter_d32000::GASObjectInterface_Func6(void* a_env, const ConstString_d32000& a_name)
{
    if (a_name.IsStandardMember()) {
        const std::int32_t member = GetStandardMemberConstant(a_name);
        if (member != -1 && member <= 31) {
            if ((GetStandardMemberBitmask() & (1u << member)) != 0) {
                if (member != 31) {
                    return false;
                }
                flagsE8 &= ~0x600u;
                return true;
            }
        }
    }

    ASObject_d32000* const raw = GetASObject();
    ASObjectPtr_d32000     obj(raw);
    if (raw != nullptr) {
        ASObjectIface_d32000* const iface = raw;
        if (iface->GASObjectInterface_Func6(a_env, a_name)) {
            return true;
        }
    }
    return false;
}
