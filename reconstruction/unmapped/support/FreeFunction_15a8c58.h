// Source exposure: mixed (the pinned image listing; the Windows SDK's public headers; CrashLogger PDB names).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// IsManagedApp: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger's __scrt_is_managed_app
#pragma once

#include <cstddef>
#include <cstdint>

// DosHeader, PeHeader, OptionalHeader64, DirectoryEntry, magic, peOffset, signature, optional, count, directories, address, size, unk02, unk04: GUESS(low) STANDIN; partial views of the image headers
// GetModuleHandleW: OBSERVED; imported Windows function
// kDosSignature, kPeSignature, kPe64, kClrDirectory, a_name: GUESS(low); standard executable format constants
struct DosHeader
{
    std::uint16_t magic;
    std::uint8_t unk02[0x3A];
    std::int32_t peOffset;
};

struct DirectoryEntry
{
    std::uint32_t address;
    std::uint32_t size;
};

struct OptionalHeader64
{
    std::uint16_t magic;
    std::uint8_t unk02[0x6A];
    std::uint32_t count;
    DirectoryEntry directories[16];
};

struct PeHeader
{
    std::uint32_t signature;
    std::uint8_t unk04[0x14];
    OptionalHeader64 optional;
};

static_assert(offsetof(DosHeader, peOffset) == 0x3C, "PE offset");
static_assert(offsetof(PeHeader, optional) == 0x18, "optional header offset");
static_assert(offsetof(OptionalHeader64, directories) == 0x70, "data directory offset");

constexpr std::uint16_t kDosSignature = 0x5A4D;
constexpr std::uint32_t kPeSignature = 0x4550;
constexpr std::uint16_t kPe64 = 0x20B;
constexpr std::size_t kClrDirectory = 14;

extern "C" __declspec(dllimport) void* __stdcall GetModuleHandleW(const wchar_t* a_name);

bool IsManagedApp();  // compared: 0x15a8c58
