// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkxAttributeHolder: EXE_RTTI STANDIN; only what these functions need is declared
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// CompareTextIgnoringCase, GetText, bits, hkxAttributeGroup, name, attributes, FindAttributeGroupByName, attributeGroups: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

std::int32_t CompareTextIgnoringCase(const char* a_first, const char* a_second);  // callee at 0xaa5930

// A string that may own its characters; the lowest bit of the pointer says so.
class hkStringPtr
{
public:
    const char* GetText() const { return reinterpret_cast<const char*>(bits & ~static_cast<std::uintptr_t>(1)); }

    std::uintptr_t bits;  // 0
};

struct hkxAttributeGroup
{
    hkStringPtr    name;        // 00
    hkArray<void*> attributes;  // 08
};

class hkxAttributeHolder : public hkReferencedObject
{
public:
    const hkxAttributeGroup* FindAttributeGroupByName(const char* a_name) const;

    hkArray<hkxAttributeGroup> attributeGroups;  // 10
};
