// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BlurFilterObject_de2be0, Name_de2be0, NameNode_de2be0, Value_de2be0, Environment_de2be0, PropertyFlags_de2be0, SetMember, SetBaseMember_d13d30, ToNumber_d0e090, blurX, blurY, quality: GUESS(low) STANDIN
// Adapted bodies: BlurFilterObject_de2be0::SetMember follows Functionde2330 (reconstruction/unmapped/support/FreeFunction_de2330.cpp, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class Environment_de2be0;
struct PropertyFlags_de2be0;

struct NameNode_de2be0
{
    const char* text;  // 00
};

struct Name_de2be0
{
    NameNode_de2be0* node;  // 00
};

class Value_de2be0
{
public:
    double ToNumber_d0e090(Environment_de2be0* a_env) const;  // callee at 0xd0e090
};

// The script object of a blur filter.
class BlurFilterObject_de2be0
{
public:
    bool SetMember(Environment_de2be0* a_env, const Name_de2be0& a_name, const Value_de2be0& a_value, const PropertyFlags_de2be0& a_flags);  // compared: 0xde2be0

    bool SetBaseMember_d13d30(Environment_de2be0* a_env, const Name_de2be0& a_name, const Value_de2be0& a_value, const PropertyFlags_de2be0& a_flags);  // callee at 0xd13d30

    std::uint8_t unk00[0x54];  // 00
    float        blurX;        // 54
    float        blurY;        // 58
    std::int32_t quality;      // 5C
};
static_assert(offsetof(BlurFilterObject_de2be0, blurX) == 0x54, "blurX offset");
static_assert(offsetof(BlurFilterObject_de2be0, quality) == 0x5C, "quality offset");
