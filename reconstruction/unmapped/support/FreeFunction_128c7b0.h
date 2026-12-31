// Source exposure: binary-analysis (the pinned image listing; declarations from the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Client128c7b0, Context128c7b0, GetContext_12fc5f0, PrefixBuffer128c7b0, MessageBuffer128c7b0, LogMessage_128cb80, Function128c7b0, g_enabled_3351350, g_prefixFormat_1862354, g_messageFormat_1ad2738, a_level, a_tag, a_format, a_arguments, client, unk0000, unkB571, heap, length, inlineText, Clear, HasHeap, Data, Format: GUESS(low) STANDIN
// HookAllocator12655f0, Function128d700, TextFormat128f170: declared and labelled in the included headers
#pragma once

#include <atomic>
#include <cstdarg>
#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "FreeFunction_128d700.h"
#include "TextFormat128f170.h"

// Partial view of the online service client holding the suppression flag.
struct Client128c7b0
{
    std::uint8_t      unk0000[0xB571];  // 0000
    std::atomic<bool> unkB571;          // B571
};
static_assert(offsetof(Client128c7b0, unkB571) == 0xB571, "Client128c7b0::unkB571 offset");

// Partial view of the online service context holding the client pointer.
struct Context128c7b0
{
    std::uint8_t   unk0000[0x1A70];  // 0000
    Client128c7b0* client;           // 1A70
};
static_assert(offsetof(Context128c7b0, client) == 0x1A70, "Context128c7b0::client offset");

// Inline buffer holding 0x3F characters in place with a heap fallback.
struct PrefixBuffer128c7b0
{
    // Starts with an empty inline buffer.
    PrefixBuffer128c7b0() { Clear(); }

    // Resets the length and clears any heap elements without freeing capacity.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Formats a_format into the buffer and returns *this.
    PrefixBuffer128c7b0& Format(const char* a_format, ...);  // callee at 0x128d8b0, declared only

    // Reports whether the text currently uses heap storage.
    bool HasHeap() const { return heap.capacity() > 0; }

    // Returns the active character buffer.
    const char* Data() const { return HasHeap() ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;            // 00
    std::size_t                                  length;          // 18
    char                                         inlineText[64];  // 20
};
static_assert(sizeof(PrefixBuffer128c7b0) == 0x60, "PrefixBuffer128c7b0 size");

// Inline buffer holding 0x800 characters in place with a heap fallback.
struct MessageBuffer128c7b0
{
    // Starts with an empty inline buffer.
    MessageBuffer128c7b0() { Clear(); }

    // Resets the length and clears any heap elements without freeing capacity.
    void Clear()
    {
        length = 0;
        inlineText[0] = 0;
        heap.clear();
    }

    // Formats a_format into the buffer and returns *this.
    MessageBuffer128c7b0& Format(const char* a_format, ...);  // callee at 0x128d990, declared only

    // Reports whether the text currently uses heap storage.
    bool HasHeap() const { return heap.capacity() > 0; }

    // Returns the active character buffer.
    const char* Data() const { return HasHeap() ? heap.data() : inlineText; }

    std::vector<char, HookAllocator12655f0<char>> heap;               // 000
    std::size_t                                  length;             // 018
    char                                         inlineText[0x801];  // 020
};
static_assert(sizeof(MessageBuffer128c7b0) == 0x828, "MessageBuffer128c7b0 size");

extern std::uint8_t g_enabled_3351350;           // data: 0x3351350
extern const char   g_prefixFormat_1862354[];    // data: 0x1862354
extern const char   g_messageFormat_1ad2738[];   // data: 0x1ad2738

Context128c7b0* GetContext_12fc5f0();                                                   // callee at 0x12fc5f0, declared only
void            LogMessage_128cb80(int a_level, const char* a_prefix, const char* a_message);  // callee at 0x128cb80, declared only

// Formats a log message and dispatches it with a formatted prefix when the context flag allows.
void Function128c7b0(int a_level, const char* a_tag, const char* a_format, std::va_list a_arguments);  // compared: 0x128c7b0
