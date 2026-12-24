// Source exposure: mixed (the pinned image listing; the image's RTTI; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BSFixedString_8712e0, BSFixedString_8712e0::~BSFixedString_8712e0: STANDIN GUESS(low); after BSFixedString of CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// BSFixedString_8712e0::BSFixedString_8712e0, BSFixedString_8712e0::operator=: CRASHLOGGER_PDB(59818@2026.10.24); its names at 0xeb0f90 and 0xeb1250
// BSFixedString_8712e0::Empty, BSFixedString_8712e0::text, kNamePrefix_1956ee0: GUESS(low)
// GetValueNodeTypeName: GUESS(low); no symbol names 0x8712e0 or 0x871420, the text they build starts with the name of the node class
#pragma once

// std::type_info comes with <functional>.
#include <cstring>
#include <functional>

// The pooled string handle. The merged BSFixedString (bscore/BSFixedString.h) has neither the empty test nor the
// assignment that exchanges the two handles, and this function calls both.
class BSFixedString_8712e0
{
public:
    BSFixedString_8712e0() : text(nullptr) {}
    BSFixedString_8712e0(const char* a_string);  // callee at 0xeb0f90
    ~BSFixedString_8712e0();                     // callee at 0xeb1100

    BSFixedString_8712e0& operator=(BSFixedString_8712e0&& a_rhs);  // callee at 0xeb1250
    bool Empty() const;                                             // callee at 0xeb1270

    const char* text;  // 00
};
static_assert(sizeof(BSFixedString_8712e0) == 0x8, "one text pointer");

// The fixed start of every such name, with its terminator.
extern const char kNamePrefix_1956ee0[31];  // 0x1956ee0

// Gives the type name of the combat behavior value nodes whose value is a T, and builds it on first use.
template <class T>
const BSFixedString_8712e0& GetValueNodeTypeName();  // compared: 0x8712e0 with unsigned int

template <class T>
const BSFixedString_8712e0& GetValueNodeTypeName()
{
    static BSFixedString_8712e0 typeName;
    if (typeName.Empty()) {
        char text[0x104];
        std::memcpy(text, kNamePrefix_1956ee0, sizeof(kNamePrefix_1956ee0));
        std::memset(text + sizeof(kNamePrefix_1956ee0), 0, sizeof(text) - sizeof(kNamePrefix_1956ee0));
        strcat_s(text, typeid(T).name());
        typeName = BSFixedString_8712e0(text);
    }
    return typeName;
}
