// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function58aac0, Source_58aac0, Buffer_58aac0, Text_58aac0, Reader_58aac0, fallback_58aac0, Prepare_58aac0, Read_58aac0: GUESS(low)
// unknown, name, data, size, assign, ready, finish: GUESS(low)
// text, contentId, length, unk8C, unkB0, unkB8, fieldsC0, flagsD4, unkE4, unk100, unk108, unk110: GUESS(low)
#pragma once

#include <cstdint>
#include <string>

struct Source_58aac0
{
    unsigned char unknown[0x20];
    const char* name;
};

struct Buffer_58aac0
{
    char* data = nullptr;
    unsigned size = 0;

    ~Buffer_58aac0();
};

struct Text_58aac0 : Buffer_58aac0
{
    Text_58aac0(const Text_58aac0&);
    ~Text_58aac0();
    void assign(const char*, unsigned);
    Text_58aac0(const char* name)
    {
        assign(name, 0);
    }
};

struct Reader_58aac0
{
    // Partial layout inferred from the copy at 0x11e4b0 and destruction at 0x15bdb80.
    std::string text[4];
    char* contentId;
    std::uint32_t length;
    std::uint8_t unk8C[0x24];
    std::uint64_t unkB0;
    std::uint64_t unkB8;
    std::uint32_t fieldsC0[5];
    std::uint8_t flagsD4[0x10];
    std::uint8_t unkE4[0x1C];
    std::uint64_t unk100;
    std::uint64_t unk108;
    std::uint8_t unk110[0x60];

    explicit Reader_58aac0(Text_58aac0);
    ~Reader_58aac0();
    bool ready();
    void finish();
};

static_assert(sizeof(Reader_58aac0) == 0x170, "reader size");

extern const char fallback_58aac0[];
void Prepare_58aac0(Source_58aac0*);
void Read_58aac0(void*, Reader_58aac0*);

void Function58aac0(Source_58aac0* source, void* output);  // compared: 0x58aac0
