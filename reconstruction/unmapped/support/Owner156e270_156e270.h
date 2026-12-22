// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x156e120 (unmapped/support/Owner156e120_156e120): source copied, names replaced by placeholders; parts it does not use are left out.
// Owner156e270, Owner156e270::Function156e270, Owner156e270::Callee156ca50, SharedText156e270, SharedText156e270::text, ArgBox156e270, a_source, a_arg3: GUESS(low) STANDIN; the owner class and the fields are not identified, only what the function uses
// a_arg2, a_other, a_text, result: GUESS(low) STANDIN; placeholder names
// TextHeader156e270, TextHeader156e270::refCount, TextHeader156e270::unk08: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <intrin.h>

// The header in front of the text: the reference count, then one word the code does not use.
struct TextHeader156e270
{
    long long refCount;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TextHeader156e270) == 0x10, "TextHeader156e270 size");

// A handle to text whose reference count sits in a header in front of the text; only what the code uses is declared.
struct SharedText156e270
{
    // Copy: shares the text and counts one more reference.
    SharedText156e270(const SharedText156e270& a_other)
    {
        text = a_other.text;
        if (text) {
            // adds one reference to the text atomically
            _InterlockedIncrement64(&(reinterpret_cast<TextHeader156e270*>(text) - 1)->refCount);
        }
    }
    // Destructor: not reconstructed here.
    ~SharedText156e270();

    char* text;  // 00
};

// A box that the function receives by pointer; only what the code uses is declared.
struct ArgBox156e270
{
    // The function passes the pointer on and does not read the box, so no member is declared.
};

// A partial view of the class that owns the function; only what the code uses is declared.
class Owner156e270
{
public:
    // Returns a copy of a_source after the helper has been given the copy and the pointer.
    static SharedText156e270 Function156e270(const SharedText156e270& a_source, ArgBox156e270* a_arg3);  // compared: 0x156e270

    // Helper at 0x156ca50: declared only, not reconstructed here.
    static void Callee156ca50(SharedText156e270* a_text, void* a_arg2);
};