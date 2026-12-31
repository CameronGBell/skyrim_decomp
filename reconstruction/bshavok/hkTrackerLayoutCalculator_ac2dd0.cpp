// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling bodies and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac2dd0 hkTrackerLayoutCalculator::calcMembers
// CI hash: 0xac2dd0 ?calcMembers@hkTrackerLayoutCalculator@@QEAAXPEBVhkTrackerTypeTreeNode@@_KAEAU?$hkTrackerArray@UhkTrackerMember@@@@HH@Z
// 0xac3ee0 hkTrackerLayoutCalculator::_calcMemberNames
// CI hash: 0xac3ee0 ?_calcMemberNames@hkTrackerLayoutCalculator@@QEAAXPEBVhkTrackerTypeTreeNode@@AEAVhkStringBuf@@AEAU?$hkArray@D@@AEAU?$hkArray@H@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_d_o2.cpp:322
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ab0000_e_o2.cpp:183
// Adapted bodies: calcMembers and _calcMemberNames follow the cited functions of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// type, size, membersOut, baseIndex, flags, member, layout, i, count, element, stride, offset, buffer, oldLength, dimension, contained: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Other labels: hkTrackerLayoutCalculator_ac2dd0.h.
#include "hkTrackerLayoutCalculator_ac2dd0.h"

// The member ExpandOne of hkTrackerArray adds an element in the same way, but by a call. This walk adds one for each member
// it finds, so it uses the free ExpandOne of hkArray_bb1150.h, which grows the array in place.
// A type that is not known is one member; classes and arrays are walked, pointers are listed as they are.
void hkTrackerLayoutCalculator::calcMembers(const hkTrackerTypeTreeNode* type, std::size_t size,
    hkTrackerArray<hkTrackerMember>& membersOut, std::int32_t baseIndex, std::int32_t flags)
{
    if (!type) {
        hkTrackerMember& member = ExpandOne(membersOut);
        member.name = nullptr;
        member.offset = static_cast<std::uint16_t>(baseIndex);
        member.type = nullptr;
        member.size = static_cast<std::uint16_t>(size);
        member.flags = flags;
        return;
    }
    switch (type->m_type) {
    case TYPE_NAMED:
    case TYPE_CLASS:
    case TYPE_CLASS_TEMPLATE:
        if (const hkTrackerTypeLayout* layout = getLayout(type)) {
            for (std::int32_t i = 0; i < layout->members._size; ++i) {
                const hkTrackerMember& member = layout->members._data[i];
                calcMembers(member.type, member.size, membersOut, baseIndex + member.offset, flags | member.flags);
            }
        }
        break;
    case TYPE_POINTER:
    case TYPE_REFERENCE: {
        hkTrackerMember& member = ExpandOne(membersOut);
        member.name = nullptr;
        member.offset = static_cast<std::uint16_t>(baseIndex);
        member.type = type;
        member.size = sizeof(void*);
        member.flags = flags;
        break;
    }
    case TYPE_ARRAY: {
        const std::int32_t           count = type->m_dimension;
        const hkTrackerTypeTreeNode* element = type->m_contains;
        const std::size_t            stride = SizeOf(element);
        // Elements smaller than a pointer cannot hold one, so such an array adds nothing.
        if (stride >= sizeof(void*)) {
            std::int32_t offset = baseIndex;
            for (std::int32_t i = 0; i < count; ++i) {
                calcMembers(element, stride, membersOut, offset, flags);
                offset += static_cast<std::int32_t>(stride);
            }
        }
        break;
    }
    }
}

// The path grows by a member name or an index on the way down and is cut back afterwards.
void hkTrackerLayoutCalculator::_calcMemberNames(const hkTrackerTypeTreeNode* type, hkStringBuf& baseName, hkArray<char>& buffer,
    hkArray<std::int32_t>& namesOffset)
{
    if (!type) {
        baseName.AppendTo(buffer, namesOffset);
        return;
    }
    switch (type->m_type) {
    case TYPE_CLASS_TEMPLATE:
    case TYPE_NAMED:
    case TYPE_CLASS:
        if (const hkTrackerTypeLayout* layout = getLayout(type)) {
            for (std::int32_t i = 0; i < layout->members._size; ++i) {
                const hkTrackerMember& member = layout->members._data[i];
                const std::int32_t     oldLength = baseName.m_string._size;
                AppendMemberName(member.name, i, baseName);
                _calcMemberNames(member.type, baseName, buffer, namesOffset);
                baseName.ChompEnd(baseName.m_string._size - oldLength);
            }
        }
        break;
    case TYPE_POINTER:
    case TYPE_REFERENCE:
        baseName.AppendTo(buffer, namesOffset);
        break;
    case TYPE_ARRAY: {
        const std::int32_t           dimension = type->m_dimension;
        const hkTrackerTypeTreeNode* contained = type->m_contains;
        if (static_cast<std::size_t>(SizeOf(contained)) >= sizeof(void*)) {
            for (std::int32_t i = 0; i < dimension; ++i) {
                const std::int32_t oldLength = baseName.m_string._size;
                baseName.append(g_name19bffd8, -1);
                baseName.appendPrintf(g_fmtInt_19bf190, i);
                baseName.append(g_name19bffdc, -1);
                _calcMemberNames(contained, baseName, buffer, namesOffset);
                baseName.ChompEnd(baseName.m_string._size - oldLength);
            }
        }
        break;
    }
    }
}
