// Source exposure: mixed (sibling source body, through a matched unit; sibling symbol-file names; the pinned image listing; community headers).
// Code origin: adapted (WriteValue); the rest is an original reconstruction from the pinned image listing; the form follows the matched 0xf162a0 (reconstruction/gamebryo/nimain/NiSpotLight_f162a0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiStream, NiBinaryStream, WriteFn, _absoluteCurrentPos, _readFn, _writeFn, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteValue: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// unk000, size, written, a_output, a_value, a_stream: GUESS(low)
// a_this, a_buffer, a_bytes, a_componentSizes, a_numComponents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTCBFloatKey, NiTCBPosKey, NiTCBRotKey, SaveBinary, m_fTension, m_fContinuity, m_fBias: SYMBOLS(fo4-pdb); as in NiAnimationKey.h. The three settings sit at 8, 10 and 14, which fits a time with one, three and four floats
// NiFloatKey, NiPosKey, NiRotKey: SYMBOLS(fo4-pdb); as in NiAnimationKey.h
// unk00, a_key: GUESS(low)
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

class NiFloatKey
{
public:
    // Writes the base key; not compared here.
    static void SaveBinary(NiStream& a_stream, NiFloatKey* a_key);  // callee at 0xf6ebf0

    float unk00[2];  // 00
};

// A key with the three curve settings after its value.
class NiTCBFloatKey : public NiFloatKey
{
public:
    // Writes the base key, then the three settings.
    static void SaveBinary(NiStream& a_stream, NiTCBFloatKey* a_key);

    float m_fTension;     // 08
    float m_fContinuity;  // 0C
    float m_fBias;        // 10
};

class NiPosKey
{
public:
    // Writes the base key; not compared here.
    static void SaveBinary(NiStream& a_stream, NiPosKey* a_key);  // callee at 0xf6fd10

    float unk00[4];  // 00
};

// A key with the three curve settings after its value.
class NiTCBPosKey : public NiPosKey
{
public:
    // Writes the base key, then the three settings.
    static void SaveBinary(NiStream& a_stream, NiTCBPosKey* a_key);

    float m_fTension;     // 10
    float m_fContinuity;  // 14
    float m_fBias;        // 18
};

class NiRotKey
{
public:
    // Writes the base key; not compared here.
    static void SaveBinary(NiStream& a_stream, NiRotKey* a_key);  // callee at 0xf6f580

    float unk00[5];  // 00
};

// A key with the three curve settings after its value.
class NiTCBRotKey : public NiRotKey
{
public:
    // Writes the base key, then the three settings.
    static void SaveBinary(NiStream& a_stream, NiTCBRotKey* a_key);

    float m_fTension;     // 14
    float m_fContinuity;  // 18
    float m_fBias;        // 1C
};
