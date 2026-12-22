// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaaef40 (unmapped/support/Owneraaef40_aaef40): source copied, names replaced by placeholders, and the argument is a 32-bit value instead of a pointer; declarations added where its code needs them.
// Owneraaf120, Owneraaf120::Functionaaf120, Writeraaf120, Calleeaa57b0, Calleeaaf830, kFormataaf120, kBufferSize, unk00, unk08, writer: GUESS(low) STANDIN; only what the code uses is declared
// a_argument, a_buffer, a_format, a_size, a_text, a_writer: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Writeraaf120;

// Callee at 0xaa57b0: guess: formats text into a buffer of the given size; declared only, not reconstructed here.
void Calleeaa57b0(char* a_buffer, std::uint32_t a_size, const char* a_format, ...);

// Callee at 0xaaf830: guess: writes a text to a writer; declared only, not reconstructed here.
void Calleeaaf830(Writeraaf120* a_writer, const char* a_text);

// The format text of the owner; it lives in the image's data and is not defined here.
extern const char kFormataaf120[];

class Owneraaf120
{
public:
    Owneraaf120* Functionaaf120(std::uint32_t a_argument);  // compared: 0xaaf120; formats the argument into a local buffer and writes it out; returns itself

    std::uint64_t unk00;
    std::uint64_t unk08;
    Writeraaf120* writer;
};
