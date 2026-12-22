// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owneraaef40, Owneraaef40::Functionaaef40, Writeraaef40, Calleeaa57b0, Calleeaaf830, kFormataaef40, kBufferSize, unk00, unk08, writer: GUESS(low) STANDIN; only what the code uses is declared
// a_argument, a_buffer, a_format, a_size, a_text, a_writer: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>

struct Writeraaef40;

// Callee at 0xaa57b0: guess: formats text into a buffer of the given size; declared only, not reconstructed here.
void Calleeaa57b0(char* a_buffer, std::uint32_t a_size, const char* a_format, ...);

// Callee at 0xaaf830: guess: writes a text to a writer; declared only, not reconstructed here.
void Calleeaaf830(Writeraaef40* a_writer, const char* a_text);

// The format text of the owner; it lives in the image's data and is not defined here.
extern const char kFormataaef40[];

class Owneraaef40
{
public:
    Owneraaef40* Functionaaef40(void* a_argument);  // compared: 0xaaef40; formats the argument into a local buffer and writes it out; returns itself

    std::uint64_t unk00;
    std::uint64_t unk08;
    Writeraaef40* writer;
};
