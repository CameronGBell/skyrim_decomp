// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSString_603f40, Record_603f40, Version_603f40, BSFixedString_603f40, FileFinder_603f40, Function603f40: GUESS(low) STANDIN
// g_format_20b4ce8, g_fileFinder_33016a0, FormatPath_647570, RegisterFile_ec0250: GUESS(low) STANDIN
// data, length, capacity, field00, field04, str08, str18, unk00, unk08, unk10, Set, IsLessThan, FindFile: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSString_603f40
{
public:
    BSString_603f40(const BSString_603f40& a_other) :
        data(nullptr),
        length(0),
        capacity(0)
    {
        // literal: OBSERVED; empty string
        Set(a_other.data ? a_other.data : "", 0u);
    }

    ~BSString_603f40();  // external: 0x10d6a0

    void Set(const char* a_text, std::uint32_t a_maxLen);  // external: 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString_603f40) == 0x10, "BSString_603f40 size");

class Record_603f40
{
public:
    Record_603f40(const Record_603f40&) = default;
    ~Record_603f40();  // external: 0x125ad10

    std::uint32_t   field00;  // 00
    std::uint32_t   field04;  // 04
    BSString_603f40 str08;    // 08
    BSString_603f40 str18;    // 18
};
static_assert(sizeof(Record_603f40) == 0x28, "Record_603f40 size");

class Version_603f40
{
public:
    explicit Version_603f40(std::uint32_t a_value);  // external: 0xce7930
    Version_603f40(const Version_603f40& a_other);   // external: 0xce7ac0
    ~Version_603f40();                               // external: 0xce7b10

    bool IsLessThan(const Version_603f40& a_other) const;  // external: 0xce8230
    void Set(std::uint32_t a_value);                       // external: 0xce7b50

    std::uint32_t   number;  // 00
    BSString_603f40 text;    // 08
};
static_assert(sizeof(Version_603f40) == 0x18, "Version_603f40 size");

class BSFixedString_603f40
{
public:
    BSFixedString_603f40() :
        data(nullptr)
    {
    }

    ~BSFixedString_603f40();  // external: 0xeb1100

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString_603f40) == 0x08, "BSFixedString_603f40 size");

class FileFinder_603f40
{
public:
    std::int32_t FindFile(const char* a_name, char* a_outPath, std::uint32_t a_archiveType, std::uint32_t a_flags);  // external: 0xeb3a20

    void* vftable;  // 00
};

extern const char*      g_format_20b4ce8;      // external: 0x20b4ce8
extern FileFinder_603f40* g_fileFinder_33016a0;  // external: 0x33016a0

void FormatPath_647570(Record_603f40 a_record, Version_603f40 a_version, const char* a_format, BSFixedString_603f40* a_out);  // external: 0x647570
void RegisterFile_ec0250(const char* a_path);  // external: 0xec0250

void Function603f40(Record_603f40 a_record, Version_603f40 a_limit);  // compared: 0x603f40
