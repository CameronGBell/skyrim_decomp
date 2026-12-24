// Source exposure: mixed (the pinned image listing; a repo declaration of the formatter).
// Code origin: original reconstruction from the pinned image listing; the file calls follow the public Win32 API, the formatter is the repo's declaration.
// SPDX-License-Identifier: CC0-1.0
// Function1013230, VertexShader1013230, unk00, byteCodeSize, unk14, a_name, a_technique, a_shader: GUESS(low)
// CreateFileA, WriteFile, CloseHandle, kGenericWrite, kCreateAlways, kFileAttributeNormal, kPathSize, kInvalidHandle, gVertexShaderCachePath: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall CreateFileA(const char* a_path, unsigned long a_access, unsigned long a_shareMode,
                                                             void* a_security, unsigned long a_creation, unsigned long a_flags,
                                                             void* a_template);
extern "C" __declspec(dllimport) int __stdcall WriteFile(void* a_file, const void* a_buffer, unsigned long a_size,
                                                         unsigned long* a_written, void* a_overlapped);
extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);

constexpr unsigned long kGenericWrite = 0x40000000;
constexpr unsigned long kCreateAlways = 2;
constexpr unsigned long kFileAttributeNormal = 0x80;
constexpr std::size_t kPathSize = 260;
constexpr std::intptr_t kInvalidHandle = -1;

extern const char gVertexShaderCachePath[];

// The record written ahead of a vertex shader's byte code.
struct VertexShader1013230
{
    std::uint8_t  unk00[0x10];    // 00
    std::uint32_t byteCodeSize;   // 10
    std::uint8_t  unk14[0x54];    // 14
};
static_assert(sizeof(VertexShader1013230) == 0x68, "VertexShader1013230 size");

// Saves a compiled vertex shader to its cache file.
void Function1013230(const char* a_name, std::uint32_t a_technique, const VertexShader1013230* a_shader);  // compared: 0x1013230
