// Source exposure: mixed (community declarations; sibling source and declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing with NiBinaryStream::ReadComponents adapted from sibling; names as labelled below
// Adapted bodies: NiBinaryStream::ReadComponents from momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:7820 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00aa0000_o2.cpp:7820
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTriShape, BSTriShape::~BSTriShape, BSTriShape::GetRTTI, BSTriShape::AsTriShape, BSTriShape::CreateClone, BSTriShape::LoadBinary, BSTriShape::LinkObject, BSTriShape::RegisterStreamables, BSTriShape::SaveBinary, BSTriShape::IsEqual, BSGeometry, NiStream, NiBinaryStream, NiRTTI, NiObject, NiCloningProcess, MemoryManager, Allocate, iStr, vertexDesc, rendererData, triangleCount, vertexCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape::LoadBinary, type: CRASHLOGGER_PDB(59818@2026.10.24)
// BSGeometry, NiStream, NiBinaryStream, NiRTTI, NiObject, NiCloningProcess, MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// g_memoryManager, g_memoryManagerState, SetUpOnce, g_renderer, RendererInterface, CreateTriShape, CreateDynamicTriShape, TriShape, RemapEntry, absoluteCurrentPos, readFn, ReadValue, ReadComponents, unknown00, unknown08, unknown0C, unknown140, unknown151, Unk_00, Unk_01, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, vptr, value: GUESS(low)
// oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// WriteFn, writeFn, WriteComponents, WriteArray, WriteValue, SavedBuffers, vertices, indices, GetVertexSize, kDynamicTriShape, unk00, a_values, a_count, a_block: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class NiRTTI;
class NiObject;
class NiCloningProcess;
class NiStream;
struct TriShape;

class MemoryManager
{
public:
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);

    static MemoryManager& Instance();
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

class RendererInterface
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual TriShape* CreateTriShape(NiStream& a_stream, std::uint64_t a_vertexDesc, std::uint16_t a_vertexCount, std::uint32_t a_indexCount);
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual TriShape* CreateDynamicTriShape(NiStream& a_stream, std::uint64_t a_vertexDesc, std::uint16_t a_vertexCount, std::uint32_t a_indexCount);
};

extern RendererInterface* g_renderer;

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);
    using WriteFn = std::uint32_t(NiBinaryStream*, const void*, std::uint32_t, std::uint32_t*, std::uint32_t);

    void*         vptr;                // 00
    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unknown0C;           // 0C
    ReadFn*       readFn;              // 10
    WriteFn*      writeFn;             // 18

    std::uint32_t ReadComponents(
        void* a_buffer,
        std::uint32_t a_totalBytes,
        std::uint32_t* a_componentSizes,
        std::uint32_t a_numComponents)
    {
        std::uint32_t read = readFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        absoluteCurrentPos += read;
        return read;
    }

    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t elemSize = sizeof(T);
        absoluteCurrentPos += readFn(this, &a_value, sizeof(T), &elemSize, 1);
    }

    std::uint32_t WriteComponents(const void* a_buffer, std::uint32_t a_totalBytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents)
    {
        const std::uint32_t written = writeFn(this, a_buffer, a_totalBytes, a_componentSizes, a_numComponents);
        absoluteCurrentPos += written;
        return written;
    }

    // Writes a_count values that lie one after the other.
    template <class T>
    void WriteArray(const T* a_values, std::uint32_t a_count)
    {
        std::uint32_t elemSize = sizeof(T);
        WriteComponents(a_values, sizeof(T) * a_count, &elemSize, 1);
    }

    template <class T>
    void WriteValue(const T& a_value)
    {
        WriteArray(&a_value, 1);
    }
};

class NiStream
{
public:
    std::uint8_t    unknown00[0x298];  // 00
    NiBinaryStream* iStr;              // 298
    NiBinaryStream* oStr;              // 2A0
};
static_assert(offsetof(NiStream, iStr) == 0x298, "iStr offset");
static_assert(offsetof(NiStream, oStr) == 0x2A0, "oStr offset");

// The buffers of a shape. Partial view.
struct TriShape
{
    std::uint8_t         unk00[0x20];  // 00
    const std::uint8_t*  vertices;     // 20
    const std::uint16_t* indices;      // 28
};

// guess: the part of the buffers that a save writes, copied to the heap for the time of the save.
struct SavedBuffers
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    static void operator delete(void* a_block, std::size_t a_size) { ::operator delete(a_block, a_size); }

    const std::uint8_t*  vertices;  // 00
    const std::uint16_t* indices;   // 08
};

struct RemapEntry
{
    static void* operator new[](std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint16_t value;
};
static_assert(sizeof(RemapEntry) == 2, "RemapEntry size");

class BSGeometry
{
public:
    virtual ~BSGeometry();                                // 00
    virtual void Unk_01();                                // 01
    virtual const NiRTTI* GetRTTI() const;                // 02
    virtual void Unk_03();                                // 03
    virtual void Unk_04();                                // 04
    virtual void Unk_05();                                // 05
    virtual void Unk_06();                                // 06
    virtual void Unk_07();                                // 07
    virtual void Unk_08();                                // 08
    virtual void Unk_09();                                // 09
    virtual void Unk_0A();                                // 0A
    virtual void Unk_0B();                                // 0B
    virtual void Unk_0C();                                // 0C
    virtual void Unk_0D();                                // 0D
    virtual void Unk_0E();                                // 0E
    virtual void Unk_0F();                                // 0F
    virtual void Unk_10();                                // 10
    virtual void Unk_11();                                // 11
    virtual void Unk_12();                                // 12
    virtual void Unk_13();                                // 13
    virtual void Unk_14();                                // 14
    virtual void Unk_15();                                // 15
    virtual void Unk_16();                                // 16
    virtual NiObject* CreateClone(NiCloningProcess&);     // 17
    virtual void LoadBinary(NiStream& a_stream);          // 18
    virtual void LinkObject(NiStream& a_stream);          // 19
    virtual bool RegisterStreamables(NiStream& a_stream); // 1A
    virtual void SaveBinary(NiStream& a_stream);          // 1B
    virtual bool IsEqual(NiObject* a_object);             // 1C

    std::uint8_t  unknown08[0x130];  // 08
    TriShape*     rendererData;      // 138
    RemapEntry*   unknown140;        // 140
    std::uint64_t vertexDesc;        // 148
    std::uint8_t  type;              // 150
    std::uint8_t  unknown151[0x7];   // 151
};
static_assert(sizeof(BSGeometry) == 0x158, "BSGeometry size");

class BSTriShape : public BSGeometry
{
public:
    // The value of type for a shape whose vertices change.
    static const std::uint8_t kDynamicTriShape = 4;

    // The bytes of one vertex: the descriptor holds them in units of four, in bits of their own for a dynamic shape.
    std::uint32_t GetVertexSize() const
    {
        return (type == kDynamicTriShape ? static_cast<std::uint32_t>(vertexDesc >> 2) : static_cast<std::uint32_t>(vertexDesc << 2)) & 0x3C;
    }

    virtual ~BSTriShape();                                // 00
    virtual const NiRTTI* GetRTTI() const;                // 02
    virtual BSTriShape* AsTriShape();                     // 09
    virtual NiObject* CreateClone(NiCloningProcess&);     // 17
    virtual void LoadBinary(NiStream& a_stream);          // compared: 0xef1c30  // slot 18
    virtual void LinkObject(NiStream& a_stream);          // 19
    virtual bool RegisterStreamables(NiStream& a_stream); // 1A
    virtual void SaveBinary(NiStream& a_stream);          // compared: 0xef1e50  // slot 1B
    virtual bool IsEqual(NiObject* a_object);             // 1C

    std::uint16_t triangleCount;  // 158
    std::uint16_t vertexCount;    // 15A
};
static_assert(sizeof(BSTriShape) == 0x160, "BSTriShape size");
