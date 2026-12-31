// Source exposure: mixed (the pinned image listing and names through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc71e60 Objc71e60::Functionc71e60
// Adapted bodies: none.
// CI hash: 0xc71e60 ?Functionc71e60@Objc71e60@@QEAAXAEBVDataClass_c70790@@AEAUOutputc71e60@@@Z
#include "Objc71e60.h"

// Format the class and its declared members one indentation level apart.
void Objc71e60::Functionc71e60(const DataClass_c70790& a_class, Outputc71e60& a_out)
{
    const char* indent = text._data;
    Printc71e60(a_out, g_classFormat, indent, a_class.GetName(), GetVersion(a_class));
    if (a_class.GetParent().impl) {
        Printc71e60(a_out, g_parentFormat, a_class.GetParent().GetName());
    }
    Printc71e60(a_out, g_openClass);
    Extend();
    hkTempArray<MemberInfo> members;
    members.setSize(a_class.GetNumDeclaredMembers());
    a_class.GetAllDeclaredMembers(members);
    for (int i = 0; i < members.getSize(); ++i) {
        const auto& member = members[i];
        Printc71e60(a_out, g_memberFormat, text._data, member.name, g_typeNames[member.type & 15]);
        if (member.type & 0x10) {
            Printc71e60(a_out, g_arrayMarker);
        }
        if (member.size) {
            Printc71e60(a_out, g_sizeFormat, member.size);
        }
        if (member.unk18) {
            DataClass_c70790 type(member.unk18);
            Printc71e60(a_out, g_typeFormat, type.GetName());
        }
        Printc71e60(a_out, g_closeMember);
    }
    Shorten();
    Printc71e60(a_out, g_closeClass, text._data);
}
