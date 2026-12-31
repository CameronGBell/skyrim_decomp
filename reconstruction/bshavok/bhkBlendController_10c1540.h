// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through bscore/AutoMemContext.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiBinaryStream, NiStream, NiTimeController, bhkBlendController: EXE_RTTI STANDIN; only what these functions need is declared
// NiTimeController::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Reader, position, unk0C, reader, unk000, input, ReadFromStream, ReadBytes, OldKey, unk0, unk4, unk8: GUESS(low); offsets and sizes are from the listing
// Bases left out: NiTimeController (NiObject)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class NiBinaryStream
{
public:
    using Reader = std::uint32_t(NiBinaryStream* a_stream, void* a_target, std::uint32_t a_numBytes, std::uint32_t* a_elementSizes, std::uint32_t a_numElements);

    virtual ~NiBinaryStream();

    std::uint32_t position;  // 08
    std::uint32_t unk0C;     // 0C
    Reader*       reader;    // 10
};

class NiStream
{
public:
    std::uint8_t    unk000[0x298];  // 000
    NiBinaryStream* input;          // 298
};

// Reads one value of a plain type.
template <class T>
inline void ReadFromStream(NiStream& a_stream, T& a_value)
{
    NiBinaryStream* const input = a_stream.input;
    std::uint32_t         elementSize = sizeof(T);
    input->position += input->reader(input, &a_value, sizeof(T), &elementSize, 1);
}

// Reads bytes as they are.
inline void ReadBytes(NiStream& a_stream, void* a_target, std::uint32_t a_numBytes)
{
    NiBinaryStream* const input = a_stream.input;
    input->position += input->reader(input, a_target, a_numBytes, nullptr, 0);
}

class NiTimeController
{
public:
    void LoadBinary(NiStream& a_stream);  // callee at 0xef7e30
};

class bhkBlendController : public NiTimeController
{
public:
    void LoadBinary(NiStream& a_stream);
};

// What older files hold for each key.
struct OldKey
{
    float unk0;  // 0
    float unk4;  // 4
    float unk8;  // 8
};
