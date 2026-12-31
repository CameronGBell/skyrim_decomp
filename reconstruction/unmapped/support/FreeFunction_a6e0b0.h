// Source exposure: mixed (the pinned image listing; the C runtime's public header sys/stat.h, for _stat64i32 and st_mtime).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona6e0b0, Patha6e0b0, Patha6e0b0::Patha6e0b0, Patha6e0b0::~Patha6e0b0, Patha6e0b0::Format1c9390, Patha6e0b0::Append3bacf0, Patha6e0b0::c_str, Systema6e0b0, GetSystem15999d0, g_format17f6b9c, g_dataFolder19b3dc0, buffer, unk104, text, length, capacity, unk000, rootFolder, path, status, result, a_format, a_text, a_file: GUESS(low) STANDIN; original names are unknown
// _access, a_path, a_mode: GUESS(high); the names of the C runtime
// _stat64i32, st_mtime: LIBRARY(C runtime); the structure and the function of the public header sys/stat.h, which the included standard header string brings
#pragma once
#include <cstddef>
#include <cstdint>
#include <string>

extern const char g_format17f6b9c[];      // data at 0x17f6b9c
extern const char g_dataFolder19b3dc0[];  // data at 0x19b3dc0

// A path with room for its characters inside the object.
struct Patha6e0b0
{
    Patha6e0b0() : text(nullptr), length(0), capacity(0) {}

    // Forgets the text; its room goes away with the object. Written as in the merged BGSSaveLoadManager_6273f0.h, which has the same
    // class. The function of the game at 0x19aa10 does the same after a test of the pointer; what that test is for is not known, and
    // the function compared here does not show it.
    ~Patha6e0b0() { text = nullptr; }

    // noexcept: this function's exception data has no change of state for this call, and the callee has no exception data.
    void Format1c9390(const char* a_format, ...) noexcept;  // callee at 0x1c9390
    // noexcept: this function's exception data has no change of state after this call, and the callee has no exception data.
    void Append3bacf0(const char* a_text) noexcept;  // callee at 0x3bacf0

    // Returns the text, or an empty text without one.
    // literal: OBSERVED; empty string
    const char* c_str() const { return text ? text : ""; }

    char          buffer[0x104];  // 000
    std::uint32_t unk104;         // 104
    char*         text;           // 108
    std::uint16_t length;         // 110
    std::uint16_t capacity;       // 112
};
static_assert(offsetof(Patha6e0b0, text) == 0x108, "Patha6e0b0::text offset");
static_assert(sizeof(Patha6e0b0) == 0x118, "Patha6e0b0 size");

struct Systema6e0b0
{
    std::uint8_t unk000[0x454];      // 000
    char         rootFolder[0x104];  // 454
};
static_assert(offsetof(Systema6e0b0, rootFolder) == 0x454, "Systema6e0b0::rootFolder offset");

Systema6e0b0* GetSystem15999d0();  // callee at 0x15999d0

// The function of the C runtime that tells whether a file is there.
extern "C" __declspec(dllimport) int _access(const char* a_path, int a_mode);

std::int64_t Functiona6e0b0(const char* a_file);  // compared: 0xa6e0b0
