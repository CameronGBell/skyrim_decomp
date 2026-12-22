// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x156e120 (unmapped/support/Owner156e120_156e120): source copied, names replaced by placeholders.
// Owner156e2c0, Owner156e2c0::Function156e2c0, Owner156e2c0::Callee156ca50, SharedText156e2c0, SharedText156e2c0::text, ArgBox156e2c0, ArgBox156e2c0::unk00, a_source, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function uses
// a_arg2, a_other, a_text, result: GUESS(low) STANDIN; placeholder names
// TextHeader156e2c0, TextHeader156e2c0::refCount, TextHeader156e2c0::unk08: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// The header in front of the text: the reference count, then one word the code does not use.
struct TextHeader156e2c0
{
    long long refCount;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TextHeader156e2c0) == 0x10, "TextHeader156e2c0 size");

// A handle to text whose reference count sits in a header in front of the text; only what the code uses is declared.
struct SharedText156e2c0
{
    // Copy: shares the text and counts one more reference.
    SharedText156e2c0(const SharedText156e2c0& a_other)
    {
        text = a_other.text;
        if (text) {
            // adds one reference to the text atomically
            _InterlockedIncrement64(&(reinterpret_cast<TextHeader156e2c0*>(text) - 1)->refCount);
        }
    }
    // Destructor: not reconstructed here.
    ~SharedText156e2c0();

    char* text;  // 00
};

// A box that holds one pointer; only what the code uses is declared.
struct ArgBox156e2c0
{
    void* unk00;  // 00
};

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner156e2c0
{
public:
    // Returns a copy of a_source after the helper has been given the copy and the pointer.
    static SharedText156e2c0 Function156e2c0(const SharedText156e2c0& a_source, ArgBox156e2c0* a_arg3);  // compared: 0x156e2c0

    // Helper at 0x156ca50: declared only, not reconstructed here.
    static void Callee156ca50(SharedText156e2c0* a_text, void* a_arg2);
};