// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkStringPtr::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// FileFormat, FormatType, E, S, storage, type, version, unk10, DetectFormat, DetectFormat: GUESS(low); offsets and sizes are from the listing
// FormatDetails, hkSerializeUtil: GUESS(low) STANDIN; only what these functions need is declared
// hkEnum: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

class hkStringPtr
{
public:
    hkStringPtr();   // callee at 0xaa76c0
    ~hkStringPtr();  // callee at 0xaa77d0
    const char* _data;  // 00
};
// The kinds of file; the enumerators are not known.
enum FileFormat : std::int32_t
{
};

// An enumerator kept in an integer of a chosen size.
template <class E, class S>
class hkEnum
{
public:
    // Left unset until a value is stored.
    hkEnum() {}

    S storage;  // 00
};
typedef hkEnum<FileFormat, std::int32_t> FormatType;

struct FormatDetails
{
    FormatType   type;         // 00
    hkStringPtr  version;      // 08
    std::uint8_t unk10[0x10];  // 10
};
class hkSerializeUtil
{
public:
    static FormatType DetectFormat(void* a_reader);
    static void       DetectFormat(void* a_reader, FormatDetails& a_out);  // callee at 0xc2b6a0
};
