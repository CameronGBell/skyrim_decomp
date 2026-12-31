// Source exposure: mixed (pinned image listing; project headers MemoryHooks.h and ServiceRequest.h).
// Code origin: original reconstruction from the pinned image listing; reuses MemoryHooks.h and adapts SmallString_1397b40::Get from ServiceRequest.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: SmallString_1397b40::Get from InlineText::Get (unmapped/support/ServiceRequest.h, CC0-1.0).
// Function1397b40, SmallString_1397b40, StringView_1397b40, Frame_1397b40, Handler_1397b40, GetErrorName_1326980, g_fmtInvalidFrame_1397b40, g_fmtNotifError_1397b40, g_fmtUnknownNotif_1397b40, g_categoryNotif_1397b40: GUESS(low) STANDIN
// MemoryHooks, g_memoryHooks3356368: from bssystem/MemoryHooks.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bssystem/MemoryHooks.h"

struct SmallString_1397b40
{
    SmallString_1397b40() :
        heapPtr00(nullptr),
        ptr10(nullptr),
        size18(0u)
    {
        inlineBuf20[0] = 0;
        cap08 = 0u;
    }

    ~SmallString_1397b40()  // unwind callee at 0x1384190
    {
        if (heapPtr00 && g_memoryHooks3356368.acquire && g_memoryHooks3356368.release) {
            g_memoryHooks3356368.release(heapPtr00);
        }
    }

    const char* Get() const
    {
        return static_cast<std::size_t>(ptr10 - heapPtr00) > 0u ? heapPtr00 : inlineBuf20;
    }

    SmallString_1397b40& Format_139c0a0(const char* a_fmt, ...);  // callee at 0x139c0a0

    char*       heapPtr00;          // 000
    std::size_t cap08;              // 008
    char*       ptr10;              // 010
    std::size_t size18;             // 018
    char        inlineBuf20[0x100]; // 020
};
static_assert(sizeof(SmallString_1397b40) == 0x120, "SmallString_1397b40 size");

struct StringView_1397b40
{
    const char* data00;  // 00
    std::size_t size08;  // 08
};
static_assert(sizeof(StringView_1397b40) == 0x10, "StringView_1397b40 size");

struct Frame_1397b40
{
    std::uint64_t       unk00;         // 000
    std::uint16_t       type08;        // 008
    std::uint16_t       code0A;        // 00A
    std::uint32_t       unk0C;         // 00C
    SmallString_1397b40 message10;     // 010
    std::uint8_t        unk130[0x6D0]; // 130
    std::uint64_t       status800;     // 800
    SmallString_1397b40 statusText808; // 808
};
static_assert(offsetof(Frame_1397b40, type08) == 0x08, "Frame_1397b40::type08 offset");
static_assert(offsetof(Frame_1397b40, code0A) == 0x0A, "Frame_1397b40::code0A offset");
static_assert(offsetof(Frame_1397b40, message10) == 0x10, "Frame_1397b40::message10 offset");
static_assert(offsetof(Frame_1397b40, status800) == 0x800, "Frame_1397b40::status800 offset");
static_assert(offsetof(Frame_1397b40, statusText808) == 0x808, "Frame_1397b40::statusText808 offset");

struct Handler_1397b40
{
    void Dispatch_1397090(std::uint16_t a_type, std::uint16_t a_code, const StringView_1397b40* a_payload);                // callee at 0x1397090
    void LogNotif_13972d0(const char* a_category, std::uint16_t a_code, std::uint64_t a_status, const char* a_message);    // callee at 0x13972d0
    void OnInvalidFrame_1397680(std::uint64_t a_status, const char* a_message);                                            // callee at 0x1397680
};

const char* GetErrorName_1326980(std::uint64_t a_status);  // callee at 0x1326980

extern const char g_fmtInvalidFrame_1397b40[];  // data at 0x1b00868
extern const char g_fmtNotifError_1397b40[];    // data at 0x1b008b0
extern const char g_fmtUnknownNotif_1397b40[];  // data at 0x1b00900
extern const char g_categoryNotif_1397b40[];    // data at 0x199e2c8

void Function1397b40(Handler_1397b40* a_self, const Frame_1397b40* a_frame);  // compared: 0x1397b40
