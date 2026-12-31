// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StrLen_128eb90, a_str: GUESS(low); as in the merged FreeFunction_12a2130.h
// AcceptKeyText_1465410, Digest_1465410: GUESS(low) STANDIN
// a_text, AppendText, Append, a_count, Update, a_data, a_size, Finish, unk000, digest, unk1B4, unk1B8, g_protocolText1b1ab28, EncodeBase64_14078b0, MakeAcceptKey_1465410, a_key: GUESS(low)
// GrowingText, text, data, size: from the included headers, labelled there
#pragma once

#include "GrowingText.h"

#include <cstddef>
#include <cstdint>

// Text with room for 1499 characters in place, made from a text. The merged InlineText1463e90 has the same members, but no constructor and no destructor.
class AcceptKeyText_1465410 : public GrowingText<1500>
{
public:
    explicit AcceptKeyText_1465410(const char* a_text) { AppendText(a_text); }

    void AppendText(const char* a_text);                    // callee at 0x1463de0
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x1463e90
};
static_assert(sizeof(AcceptKeyText_1465410) == 0x600, "AcceptKeyText_1465410 size");

// Computes a SHA-1 hash. The merged Sha1TextDigest_13db390.h has the types of the state and of the text, unk1B8, which this function does not touch.
// It is not included, because it lacks the destructor and the two steps, and brings StrLen_128eb90 with C linkage.
class Digest_1465410
{
public:
    Digest_1465410();   // callee at 0x13db390
    ~Digest_1465410();  // callee at 0x13db450

    void Update(const char* a_data, std::size_t a_size);  // callee at 0x13db6c0
    void Finish();                                        // callee at 0x13db510

    std::uint8_t  unk000[0x1A0];  // 000; the state of the hash
    std::uint32_t digest[5];      // 1A0
    std::uint32_t unk1B4;         // 1B4
    std::uint64_t unk1B8[13];     // 1B8; the hash as text
};
static_assert(offsetof(Digest_1465410, digest) == 0x1A0, "digest offset");
static_assert(sizeof(Digest_1465410) == 0x220, "Digest_1465410 size");

extern "C" const char g_protocolText1b1ab28[];  // data at 0x1b1ab28; the fixed text that the WebSocket standard adds to a key

std::size_t StrLen_128eb90(const char* a_str);                                            // callee at 0x128eb90
bool        EncodeBase64_14078b0(const void* a_data, std::size_t a_size, AcceptKeyText_1465410& a_text);  // callee at 0x14078b0

// The answer to the key of a client that opens a WebSocket connection.
AcceptKeyText_1465410 MakeAcceptKey_1465410(const char* a_key);  // compared: 0x1465410
