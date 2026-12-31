// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BitmapObject_dac8d0, Bitmap_dac8d0, ImageInfo_dac8d0, Name_dac8d0, NameNode_dac8d0, Value_dac8d0, GetMember, GetBaseMember_d12890, SetNumber_d2e430, GetWidth, GetHeight: GUESS(low) STANDIN
// Adapted bodies: BitmapObject_dac8d0::GetMember follows Functionde2330 (reconstruction/unmapped/support/FreeFunction_de2330.cpp, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

struct NameNode_dac8d0
{
    const char* text;  // 00
};

struct Name_dac8d0
{
    NameNode_dac8d0* node;  // 00
};

class Value_dac8d0
{
public:
    static constexpr std::uint8_t kNumber = 3;
    // The types from here on hold something that is counted.
    static constexpr std::uint8_t kFirstCounted = 5;

    void DropRefs();                        // callee at 0xd0cd70
    void SetNumber_d2e430(double a_value);  // callee at 0xd2e430

    void SetNumber(double a_value)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kNumber;
        number = a_value;
    }

    std::uint8_t type;    // 00
    double       number;  // 08
};
static_assert(offsetof(Value_dac8d0, number) == 0x08, "number offset");

class ImageInfo_dac8d0
{
public:
    virtual ~ImageInfo_dac8d0();              // 00
    virtual std::uint32_t GetWidth() const;   // 01
    virtual std::uint32_t GetHeight() const;  // 02
};

struct Bitmap_dac8d0
{
    std::uint32_t GetWidth() const { return image ? image->GetWidth() : 0; }
    std::uint32_t GetHeight() const { return image ? image->GetHeight() : 0; }

    std::uint64_t     unk00[3];  // 00
    ImageInfo_dac8d0* image;     // 18
};

class Environment_dac8d0;

// The script object of a bitmap.
class BitmapObject_dac8d0
{
public:
    bool GetMember(Environment_dac8d0* a_env, const Name_dac8d0& a_name, Value_dac8d0* a_value);  // compared: 0xdac8d0

    bool GetBaseMember_d12890(Environment_dac8d0* a_env, const Name_dac8d0& a_name, Value_dac8d0* a_value);  // callee at 0xd12890

    std::uint64_t  unk00[9];  // 00
    Bitmap_dac8d0* bitmap;    // 48
};
static_assert(offsetof(BitmapObject_dac8d0, bitmap) == 0x48, "bitmap offset");
