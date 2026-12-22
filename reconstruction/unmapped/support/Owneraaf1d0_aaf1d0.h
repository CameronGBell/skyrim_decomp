// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xaaef40 (unmapped/support/Owneraaef40_aaef40): source copied, names replaced by placeholders.
// Owneraaf1d0, Owneraaf1d0::Functionaaf1d0, Writeraaf1d0, Calleeaa57b0, Calleeaaf830, kFormataaf1d0, kBufferSize, unk00, unk08, writer: GUESS(low) STANDIN; only what the code uses is declared
// a_argument, a_buffer, a_format, a_size, a_text, a_writer: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Writeraaf1d0;

// Callee at 0xaa57b0: guess: formats text into a buffer of the given size; declared only, not reconstructed here.
void Calleeaa57b0(char* a_buffer, std::uint32_t a_size, const char* a_format, ...);

// Callee at 0xaaf830: guess: writes a text to a writer; declared only, not reconstructed here.
void Calleeaaf830(Writeraaf1d0* a_writer, const char* a_text);

// The format text of the owner; it lives in the image's data and is not defined here.
extern const char kFormataaf1d0[];

class Owneraaf1d0
{
public:
    Owneraaf1d0* Functionaaf1d0(void* a_argument);  // compared: 0xaaf1d0; formats the argument into a local buffer and writes it out; returns itself

    std::uint64_t unk00;
    std::uint64_t unk08;
    Writeraaf1d0* writer;
};
