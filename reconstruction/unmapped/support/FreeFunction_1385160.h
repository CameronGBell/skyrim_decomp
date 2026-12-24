// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1385160, Record_1385160, Text_1385160, unknown, text, length_1385160, assign_1385160, submit_1385160: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Only the start of the embedded text storage is known.
struct Text_1385160 {
    unsigned char unknown;
};

struct Record_1385160 {
    unsigned char unknown[0x220];
    Text_1385160 text;
};

std::size_t length_1385160(const char* text);
void assign_1385160(Text_1385160* destination, const char* source, std::size_t size);
void submit_1385160(void* context, std::uint16_t kind, unsigned flags, Record_1385160* record);

void Function1385160(void* context, const char* text, std::uint16_t kind, unsigned flags, Record_1385160* record);
