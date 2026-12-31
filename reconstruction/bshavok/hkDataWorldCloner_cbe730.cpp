// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names, sibling-build symbol names and a Fallout 4 symbol file layout hint; through bshavok/hkDataObjectMember_c5acb0.h, names of the public Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcbe730 hkDataWorldCloner::CopyMemberClasses
// Adapted bodies: none
// sourceMembers, sourceClass, i: GUESS(low)
#include "hkDataWorldCloner_cbe730.h"

// Takes the member descriptions of a class in the destination world and gives each member that lacks its class a copy of
// the class that the source world has for it.
void hkDataWorldCloner::CopyMemberClasses(hkTempArray<MemberInfo>& a_members, const DataClass_c70790& a_dstClass,
                                          const DataClass_c70790& a_srcClass)
{
    a_members.setSize(a_dstClass.GetNumMembers());
    a_dstClass.GetAllMembers(a_members);

    hkTempArray<MemberInfo> sourceMembers;
    sourceMembers.setSize(a_srcClass.GetNumMembers());
    a_srcClass.GetAllMembers(sourceMembers);

    for (int i = 0; i < a_srcClass.GetNumMembers(); ++i) {
        // unk18 of a member description holds the class of its value, if it has one.
        const hkDataClassImpl* const sourceClass = static_cast<const hkDataClassImpl*>(sourceMembers[i].unk18);
        if (sourceClass && !a_members[i].unk18) {
            a_members[i].unk18 = CopyClass(sourceClass->getName());
        }
    }
}
