// Source exposure: mixed (pinned image and project headers with community declarations).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IndexText: GUESS(low) STANDIN; layout follows thirdparty/scaleform/NumberTextd6fef0_d6fef0.h and unmapped/support/RandomSeed_db7d50.h at 23abf6bcf.
// IndexedMembers, Visit, VisitNamed, IndexText, IndexDigits, FormatPart, IndexSource, GetDigits, Write, values, count, limit, named, context, visitor, flags, instance, kFirstDigit, kCachedDigits, number, text, length, index: GUESS(low) STANDIN; the first eight names come from the built-in strings.
// GASStringContext, GASValue, GASObject, MemberVisitor, GASGlobalContext: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there.
#pragma once

#include "../../thirdparty/scaleform/GASFnCall_d0c840.h"

struct IndexDigits
{
    const char* text;    // 00
    std::size_t length;  // 08
};

class FormatPart
{
public:
    virtual ~FormatPart();  // callee at 0xd70770

    void* owner;  // 08
    bool ready;   // 10
};

class IndexSource
{
public:
    // End the text source subobject when its digits go out of scope.
    virtual ~IndexSource() {}
};

class IndexText : public FormatPart, public IndexSource
{
public:
    explicit IndexText(std::size_t index);  // callee at 0xd702d0
    void Write();                          // callee at 0xd71240
    IndexDigits GetDigits() const;         // callee at 0xd72900

    std::uint64_t unk20;  // 20
    char* text;           // 28
    std::uint64_t unk30;  // 30
    std::size_t number;   // 38
    char buffer[29];      // 40
};

class IndexedMembers
{
public:
    void Visit(GASStringContext* context, MemberVisitor* visitor, unsigned flags, const GASObject* instance);
    void VisitNamed(GASStringContext* context, MemberVisitor* visitor, unsigned flags, const GASObject* instance);  // callee at 0xd14930

    std::uint64_t unk00[10];  // 00
    GASValue** values;        // 50
    std::size_t count;        // 58
};
