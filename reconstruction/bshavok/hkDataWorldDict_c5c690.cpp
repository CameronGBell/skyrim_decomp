// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5c690 hkDataWorldDict::Functionc5c690
// CI hash: 0xc5c690 ?Functionc5c690@hkDataWorldDict@@QEAAXAEAUClassHandle@@PEBDHPEAXHPEBX@Z
// Adapted bodies: none
#include "hkDataWorldDict_c5c690.h"

// Adds a member to a class, or replaces the one with this name.
void hkDataWorldDict::Functionc5c690(ClassHandle& a_class, const char* a_name, std::int32_t a_unk3, void* a_type, std::int32_t a_unk5, const void* a_default)
{
    DictClass*  impl = a_class.impl;
    const char* name = a_name ? context->GetName(a_name) : nullptr;
    if (impl->GetMemberIndex(a_name) != -1) {
        impl->RemoveMember(name);
    }
    impl->AddMember(name, a_unk3, context->FindType(a_type), a_unk5, a_default);
}
