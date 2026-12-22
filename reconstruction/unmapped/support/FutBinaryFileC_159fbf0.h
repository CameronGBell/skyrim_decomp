// Source exposure: mixed (CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FutBinaryFileC: CRASHLOGGER_PDB(59818@2026.10.24)
// ReportInvalidName_159fbf0, g_invalidNameMsg_159fbf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>

extern const char g_invalidNameMsg_159fbf0[];  // rva: 0x1b532a0
void ReportInvalidName_159fbf0(const char* a_message, std::uint32_t a_length);  // 0x15a6bb0

class FutBinaryFileC
{
public:
    virtual ~FutBinaryFileC();  // 0x00
    explicit FutBinaryFileC(const std::string& a_name);  // compared: 0x159fbf0

    std::string prefix;  // 0x08
    std::string name;    // 0x28
    std::uint64_t unk48; // 0x48
};
static_assert(offsetof(FutBinaryFileC, prefix) == 0x08, "prefix offset");
static_assert(offsetof(FutBinaryFileC, name) == 0x28, "name offset");
static_assert(offsetof(FutBinaryFileC, unk48) == 0x48, "unk48 offset");
