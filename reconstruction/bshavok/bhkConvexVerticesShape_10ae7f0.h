// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NiBinaryStream, NiStream, bhkConvexVerticesShape: EXE_RTTI STANDIN; only what these functions need is declared
// Reader, Unk01, Unk02, GetPosition, position, unk0C, reader, unk000, input, ReadWords, ReadFromStream, VectorArray, data, size, capacityAndFlags, LoadArray, material, radius, vertices, planes, Unk00, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, Unk0D, Unk0E, Unk0F, Unk10, Unk11, Unk12, Unk13, Unk14, Unk15, Unk16, Unk17, Unk18, Unk19, Unk1A, Unk1B, Unk1C, Unk1D, Unk1E, Unk1F, Unk20, Unk21, Unk22, Unk23, Unk24, Unk25, Unk26, Unk27, Unk28, Unk29, Unk2A, Unk2B, Unk2C, Unk2D, Unk2E, GetCinfo, Function10ae7f0: GUESS(low); offsets and sizes are from the listing
// ShapeCinfo: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: bhkConvexVerticesShape (bhkConvexShape)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiBinaryStream
{
public:
    using Reader = std::uint32_t(NiBinaryStream* a_stream, void* a_target, std::uint32_t a_numBytes, std::uint32_t* a_elementSizes, std::uint32_t a_numElements);

    virtual ~NiBinaryStream();
    virtual void Unk01();
    virtual void Unk02();
    virtual std::uint32_t GetPosition() const;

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

// Reads a block that is one element.
inline void ReadWords(NiBinaryStream* a_input, void* a_target, std::uint32_t a_numBytes)
{
    std::uint32_t elementSize = a_numBytes;
    a_input->position += a_input->reader(a_input, a_target, a_numBytes, &elementSize, 1);
}

// Reads one value of a plain type.
template <class T>
inline void ReadFromStream(NiStream& a_stream, T& a_value)
{
    NiBinaryStream* const input = a_stream.input;
    ReadWords(input, &a_value, sizeof(T));
}

struct VectorArray
{
    __m128*      data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};

void LoadArray(NiStream& a_stream, VectorArray& a_array);  // callee at 0x10af390

struct ShapeCinfo
{
    std::uint32_t material;  // 00
    float         radius;    // 04
    VectorArray    vertices;  // 08
    VectorArray    planes;    // 18
};

class bhkConvexVerticesShape
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void Unk0D();
    virtual void Unk0E();
    virtual void Unk0F();
    virtual void Unk10();
    virtual void Unk11();
    virtual void Unk12();
    virtual void Unk13();
    virtual void Unk14();
    virtual void Unk15();
    virtual void Unk16();
    virtual void Unk17();
    virtual void Unk18();
    virtual void Unk19();
    virtual void Unk1A();
    virtual void Unk1B();
    virtual void Unk1C();
    virtual void Unk1D();
    virtual void Unk1E();
    virtual void Unk1F();
    virtual void Unk20();
    virtual void Unk21();
    virtual void Unk22();
    virtual void Unk23();
    virtual void Unk24();
    virtual void Unk25();
    virtual void Unk26();
    virtual void Unk27();
    virtual void Unk28();
    virtual void Unk29();
    virtual void Unk2A();
    virtual void Unk2B();
    virtual void Unk2C();
    virtual void Unk2D();
    virtual void Unk2E();
    virtual ShapeCinfo* GetCinfo(bool& a_isNew) const;
    std::uint32_t       Function10ae7f0(NiStream& a_stream) const;
};
