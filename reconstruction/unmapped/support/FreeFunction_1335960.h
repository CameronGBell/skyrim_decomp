// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FixedString_1335960, OptionalU64_1335960, Settings_1335960, OptionalBoolBase_1335960, OptionalBool_1335960, DetailsBase_1335960, Part360_1335960, Part3A8Base_1335960, Part3A8_1335960, Details_1335960, ArrayAlloc_1335960, ArrayBase_1335960, Array_1335960, Owner_1335960, CopyExtra_1337080: GUESS(low)
// Owner127a8a0, TextViewShared, ReportFailure128e9d0: GUESS(low) STANDIN; declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <intrin.h>
#include <new>

#include "Owner127a8a0_127a8a0.h"

class FixedString_1335960
{
public:
    explicit FixedString_1335960(const char* a_text);  // callee at 0xeb0f90
    ~FixedString_1335960();                            // funclet calls 0xeb1100

    const char* data00;  // 00
};
static_assert(sizeof(FixedString_1335960) == 0x08, "FixedString_1335960 size");

class OptionalU64_1335960
{
public:
    std::uint64_t* GetMut_133a0c0();  // callee at 0x133a0c0

    template <class U>
    OptionalU64_1335960& operator=(U a_value)
    {
        if (hasValue08) {
            *GetMut_133a0c0() = a_value;
        } else {
            ::new (&value00) std::uint64_t(a_value);
            hasValue08 = true;
        }
        return *this;
    }

    std::uint64_t value00;     // 00
    bool          hasValue08;  // 08
    std::uint8_t  unk09[7];    // 09
};
static_assert(offsetof(OptionalU64_1335960, hasValue08) == 0x08, "OptionalU64_1335960::hasValue08 offset");
static_assert(sizeof(OptionalU64_1335960) == 0x10, "OptionalU64_1335960 size");

class Settings_1335960
{
public:
    Settings_1335960(const Settings_1335960& a_other);  // callee at 0x1335430
    ~Settings_1335960();                                // funclet calls 0x1281fb0

    std::uint64_t       unk00[6];     // 000
    OptionalU64_1335960 opt30;        // 030
    std::uint64_t       unk40[0x63];  // 040
};
static_assert(offsetof(Settings_1335960, opt30) == 0x30, "Settings_1335960::opt30 offset");
static_assert(sizeof(Settings_1335960) == 0x358, "Settings_1335960 size");

class OptionalBoolBase_1335960
{
public:
    OptionalBoolBase_1335960(const OptionalBoolBase_1335960& a_other) :
        hasValue01(a_other.hasValue01)
    {
        if (a_other.hasValue01) {
            value00 = a_other.Get();
        }
    }

    ~OptionalBoolBase_1335960();  // funclet calls 0x1310b10

    const bool& Get() const
    {
        if (!hasValue01 &&
            TextViewShared::ReportFailure128e9d0(Owner127a8a0::text1acd2d8, Owner127a8a0::text1acd2e8,
                Owner127a8a0::text1acd260, 356)) {
            // Trigger debugger breakpoint requested by assertion handler.
            __debugbreak();
        }
        return value00;
    }

    bool value00;     // 00
    bool hasValue01;  // 01
};

class OptionalBool_1335960 : public OptionalBoolBase_1335960
{
public:
    OptionalBool_1335960(const OptionalBool_1335960& a_other) :
        OptionalBoolBase_1335960(a_other)
    {}
};
static_assert(offsetof(OptionalBool_1335960, hasValue01) == 0x01, "OptionalBool_1335960::hasValue01 offset");
static_assert(sizeof(OptionalBool_1335960) == 0x02, "OptionalBool_1335960 size");

class DetailsBase_1335960
{
public:
    DetailsBase_1335960(const DetailsBase_1335960& a_other) :
        settings000(a_other.settings000),
        opt358(a_other.opt358)
    {}

    ~DetailsBase_1335960();  // funclet calls 0x1336b80

    Settings_1335960     settings000;  // 000
    OptionalBool_1335960 opt358;       // 358
    std::uint8_t         unk35A[6];    // 35A
};
static_assert(offsetof(DetailsBase_1335960, opt358) == 0x358, "DetailsBase_1335960::opt358 offset");
static_assert(sizeof(DetailsBase_1335960) == 0x360, "DetailsBase_1335960 size");

class Part360_1335960
{
public:
    Part360_1335960(const Part360_1335960& a_other);  // callee at 0x1334e60
    ~Part360_1335960();                               // funclet calls 0x1281dd0

    void*         begin00;  // 00
    void*         end08;    // 08
    void*         cap10;    // 10
    void*         extra18;  // 18
    std::uint64_t unk20[4]; // 20
};
static_assert(sizeof(Part360_1335960) == 0x40, "Part360_1335960 size");

class Part3A8Base_1335960
{
public:
    Part3A8Base_1335960(const Part3A8Base_1335960& a_other);  // callee at 0x13350d0
    ~Part3A8Base_1335960();                                   // funclet calls 0x1336a30

    void* begin00;  // 00
    void* end08;    // 08
    void* cap10;    // 10
};
static_assert(sizeof(Part3A8Base_1335960) == 0x18, "Part3A8Base_1335960 size");

class Part3A8_1335960;

void CopyExtra_1337080(Part3A8_1335960* a_self, const Part3A8_1335960& a_other);  // callee at 0x1337080

class Part3A8_1335960 : public Part3A8Base_1335960
{
public:
    Part3A8_1335960(const Part3A8_1335960& a_other) :
        Part3A8Base_1335960(a_other),
        extra18(nullptr)
    {
        CopyExtra_1337080(this, a_other);
    }

    void*         extra18;      // 018
    std::uint64_t unk20[0xA2];  // 020
};
static_assert(offsetof(Part3A8_1335960, extra18) == 0x18, "Part3A8_1335960::extra18 offset");
static_assert(sizeof(Part3A8_1335960) == 0x530, "Part3A8_1335960 size");

class Details_1335960 : public DetailsBase_1335960
{
public:
    Details_1335960(const Details_1335960& a_other) :
        DetailsBase_1335960(a_other),
        part360(a_other.part360),
        opt3A0(a_other.opt3A0),
        part3A8(a_other.part3A8)
    {}

    ~Details_1335960();  // funclet calls 0x1336dd0

    Part360_1335960      part360;    // 360
    OptionalBool_1335960 opt3A0;     // 3A0
    std::uint8_t         unk3A2[6];  // 3A2
    Part3A8_1335960      part3A8;    // 3A8
};
static_assert(offsetof(Details_1335960, part360) == 0x360, "Details_1335960::part360 offset");
static_assert(offsetof(Details_1335960, opt3A0) == 0x3A0, "Details_1335960::opt3A0 offset");
static_assert(offsetof(Details_1335960, part3A8) == 0x3A8, "Details_1335960::part3A8 offset");
static_assert(sizeof(Details_1335960) == 0x8D8, "Details_1335960 size");

class ArrayAlloc_1335960
{
public:
    ArrayAlloc_1335960();   // callee at 0xce0cb0
    ~ArrayAlloc_1335960();  // funclet calls 0xce0f30

    void*         data00;      // 00
    std::uint32_t capacity08;  // 08
    std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(ArrayAlloc_1335960) == 0x10, "ArrayAlloc_1335960 size");

class ArrayBase_1335960
{
public:
    ArrayBase_1335960();  // callee at 0xce0970

    std::uint32_t size00;  // 00
};
static_assert(sizeof(ArrayBase_1335960) == 0x04, "ArrayBase_1335960 size");

class Array_1335960 : public ArrayAlloc_1335960, public ArrayBase_1335960
{
public:
    Array_1335960() = default;
    ~Array_1335960();  // funclet calls 0x585690
};
static_assert(sizeof(Array_1335960) == 0x18, "Array_1335960 size");

class Owner_1335960
{
public:
    Owner_1335960(std::function<void()> a_callback, const Details_1335960& a_details, std::uint32_t a_value,
        const char* a_name);

    FixedString_1335960   name00;      // 000
    std::function<void()> callback08;  // 008
    Details_1335960       details48;   // 048
    Array_1335960         array920;    // 920
    std::uint64_t         unk938;      // 938
    std::uint64_t         flag940;     // 940
};
static_assert(offsetof(Owner_1335960, callback08) == 0x008, "Owner_1335960::callback08 offset");
static_assert(offsetof(Owner_1335960, details48) == 0x048, "Owner_1335960::details48 offset");
static_assert(offsetof(Owner_1335960, array920) == 0x920, "Owner_1335960::array920 offset");
static_assert(offsetof(Owner_1335960, flag940) == 0x940, "Owner_1335960::flag940 offset");
