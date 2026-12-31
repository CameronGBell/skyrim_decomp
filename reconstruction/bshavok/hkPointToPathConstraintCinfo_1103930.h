// Source exposure: mixed (sibling source body, through a matched unit; the pinned image listing; CrashLogger PDB names; community headers).
// Code origin: adapted (WriteValue); the rest is an original reconstruction from the pinned image listing; the form follows the matched 0xf1a0e0 (reconstruction/gamebryo/nimain/NiVectorExtraData_f1a0e0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiBinaryStream, WriteFn, _absoluteCurrentPos, _readFn, _writeFn, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SaveCString: from bssystem/NiStreamStrings_ee48e0.h, labelled there
// unk000, size, written, a_output, a_value, a_stream, a_string: GUESS(low)
// a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkPointToPathConstraintCinfo, hkConstraintCinfo: CRASHLOGGER_PDB(59818@2026.10.24); it calls this function Func3_140E58920, which is a placeholder, so the name here says what the body does
// SaveBinary, Function1091180, Data1103930, Block1103930, data, path, unk00, unk38, unk3C, unk40, unk80: GUESS(low)
// Adapted bodies: WriteValue, from the sibling body cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:196 (WriteValue, CC0-1.0; through the matched 0xf1a0e0)
#pragma once

#include <cstdint>

// A binary stream, down to the members the writes use.
class NiBinaryStream
{
public:
    using WriteFn = std::uint32_t(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();

    std::uint32_t _absoluteCurrentPos;  // 08
    void*         _readFn;              // 10
    WriteFn*      _writeFn;             // 18
};

// The object stream, down to its output.
class NiStream
{
public:
    void SaveCString(const char* a_string);  // callee at 0xee48e0

    std::uint8_t    unk000[0x2A0];  // 000
    NiBinaryStream* oStr;           // 2A0
};

// Writes one value and moves the position on by what was written.
template <class T>
inline void WriteValue(NiBinaryStream* a_output, const T& a_value)
{
    std::uint32_t size = sizeof(T);
    std::uint32_t written = a_output->_writeFn(a_output, &a_value, sizeof(T), &size, 1);
    a_output->_absoluteCurrentPos += written;
}

// Sixteen floats that are written in one piece.
struct Block1103930
{
    float unk00[16];  // 00
};

// What the constraint's description points to.
struct Data1103930
{
    std::uint8_t  unk00[0x38];  // 00
    std::uint32_t unk38;        // 38
    std::uint8_t  unk3C;        // 3C
    Block1103930  unk40;        // 40
    Block1103930  unk80;        // 80
};

class hkConstraintCinfo
{
public:
    virtual ~hkConstraintCinfo();
    void Function1091180(NiStream& a_stream);  // callee at 0x1091180

    Data1103930* data;  // 08
};

// Describes a constraint that holds a point on a path.
class hkPointToPathConstraintCinfo : public hkConstraintCinfo
{
public:
    void SaveBinary(NiStream& a_stream);
};
