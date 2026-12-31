// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12920f0, StringView_12920f0, String_12920f0, Status_12920f0, Part_12920f0, DownloadBase_12920f0, DownloadDerived_12920f0, Result_12920f0, Set_10d710, Cleanup_1292e50, Set_1294d80, Run_1296550, data00, len08, cap0A, unk0C, code00, unk04, msg08, unk00, unk08, str08, part18, status40, str58, val68, str70, str80, str90, strA0, a_text, a_len, a_other, a_arg1, a_arg2, a_outResult, a_outStr, a_outVal: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct StringView_12920f0
{
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data00 != nullptr ? data00 : "";
    }

    const char*   data00;  // 00
    std::uint16_t len08;   // 08
    std::uint16_t cap0A;   // 0A
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(StringView_12920f0) == 0x10, "StringView_12920f0 size");

struct String_12920f0 : StringView_12920f0
{
    ~String_12920f0();  // callee at 0x10d6a0

    String_12920f0& operator=(const StringView_12920f0& a_other)
    {
        Set_10d710(a_other.c_str(), 0u);
        return *this;
    }

    String_12920f0& operator=(const String_12920f0& a_other)
    {
        Set_10d710(a_other.c_str(), 0u);
        return *this;
    }

    bool Set_10d710(const char* a_text, std::uint32_t a_len);  // callee at 0x10d710
};
static_assert(sizeof(String_12920f0) == 0x10, "String_12920f0 size");

struct Status_12920f0
{
    Status_12920f0(const Status_12920f0& a_other);  // callee at 0xce7ac0
    ~Status_12920f0();                              // callee at 0xce7b10

    std::uint32_t      code00;  // 00
    std::uint32_t      unk04;   // 04
    StringView_12920f0 msg08;   // 08
};
static_assert(sizeof(Status_12920f0) == 0x18, "Status_12920f0 size");

struct Part_12920f0
{
    ~Part_12920f0();  // callee at 0x125ad10

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x20];  // 08..27
};
static_assert(sizeof(Part_12920f0) == 0x28, "Part_12920f0 size");

struct DownloadBase_12920f0
{
    virtual ~DownloadBase_12920f0()
    {
        Cleanup_1292e50();
    }

    void Cleanup_1292e50();  // callee at 0x1292e50

    String_12920f0 str08;     // 08
    Part_12920f0   part18;    // 18
    Status_12920f0 status40;  // 40
    String_12920f0 str58;     // 58
    std::uint64_t  val68;     // 68
    String_12920f0 str70;     // 70
};
static_assert(offsetof(DownloadBase_12920f0, status40) == 0x40, "DownloadBase_12920f0::status40 offset");
static_assert(offsetof(DownloadBase_12920f0, str58) == 0x58, "DownloadBase_12920f0::str58 offset");
static_assert(offsetof(DownloadBase_12920f0, val68) == 0x68, "DownloadBase_12920f0::val68 offset");
static_assert(sizeof(DownloadBase_12920f0) == 0x80, "DownloadBase_12920f0 size");

struct DownloadDerived_12920f0 : DownloadBase_12920f0
{
    DownloadDerived_12920f0();  // callee at 0x1293b10

    ~DownloadDerived_12920f0() override {}

    void Set_1294d80(const void* a_arg1);  // callee at 0x1294d80
    void Run_1296550(const void* a_arg2);  // callee at 0x1296550

    String_12920f0 str80;  // 80
    String_12920f0 str90;  // 90
    String_12920f0 strA0;  // A0
};
static_assert(sizeof(DownloadDerived_12920f0) == 0xB0, "DownloadDerived_12920f0 size");

struct Result_12920f0
{
    std::uint32_t  code00;  // 00
    std::uint32_t  unk04;   // 04
    String_12920f0 msg08;   // 08
};
static_assert(offsetof(Result_12920f0, msg08) == 0x08, "Result_12920f0::msg08 offset");

void Function12920f0(
    const void*     a_arg1,
    const void*     a_arg2,
    Result_12920f0* a_outResult,
    String_12920f0* a_outStr,
    std::uint64_t*  a_outVal);  // compared: 0x12920f0
