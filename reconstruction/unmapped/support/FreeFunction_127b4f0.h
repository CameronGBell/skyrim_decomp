// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// String_127b4f0, Client_127b4f0, g_client_127b4f0, Entry_127b4f0, ListMessages_127b4f0, WaitRequest_127b4f0, Function127b4f0: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>

// Fixed-capacity string with out-of-line assignment.
struct String_127b4f0
{
    bool Set(const char* a_text, std::uint32_t a_maxLength);  // external: 0x10d710
};

// Minimal view of the global BNet client singleton checked for readiness.
struct Client_127b4f0
{
    std::uint8_t unk00[0x0A];  // 00
    std::uint8_t unk0A;        // 0A
};
static_assert(offsetof(Client_127b4f0, unk0A) == 0x0A, "Client_127b4f0::unk0A offset");

extern Client_127b4f0* g_client_127b4f0;  // external: 0x31e0138

// Message entry holding a cached text pointer and length.
struct Entry_127b4f0
{
    // Copies the cached text into a_out when the client is initialized.
    std::uint32_t GetCachedText(String_127b4f0* a_out) const
    {
        // literal: OBSERVED; empty string
        a_out->Set("", 0);
        if (g_client_127b4f0 == nullptr || g_client_127b4f0->unk0A == 0) {
            return 3;
        }
        // literal: OBSERVED; empty string
        a_out->Set(text08 != nullptr ? text08 : "", 0);
        return 0;
    }

    std::uint64_t unk00;   // 00
    const char*   text08;  // 08
    std::uint16_t len10;   // 10
};
static_assert(offsetof(Entry_127b4f0, text08) == 0x08, "Entry_127b4f0::text08 offset");
static_assert(offsetof(Entry_127b4f0, len10) == 0x10, "Entry_127b4f0::len10 offset");

using Callback_127b4f0 = std::function<void(std::uint32_t, std::uint64_t, const char*)>;

std::uint64_t ListMessages_127b4f0(const Entry_127b4f0* a_entry, Callback_127b4f0 a_callback);  // external: 0x127b630
void          WaitRequest_127b4f0(std::uint64_t a_requestId);                                  // external: 0x12b2be0

// Fetches the MOTD synchronously via ListMessages if uncached, or returns the cached text.
std::uint32_t Function127b4f0(const Entry_127b4f0* a_entry, String_127b4f0* a_out);  // compared: 0x127b4f0
