// Source exposure: mixed (CrashLogger layouts, project headers including names from the 2013 TESV sibling symbol map, the pinned image listing, sibling resemblances reported after drafting).
// Code origin: original reconstruction, using the project's hkArrayUtil and hkContainerHeapAllocator headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. The origin check reported the following resemblances.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nianimation/nibsplinefloatinterpolator.cpp:29 resembles NiBinaryStream::Read (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nianimation/niboolinterpolator.cpp:678 resembles NiBinaryStream::Read (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141640000_9_f4.cpp:153 resembles DestroyRange (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCompressedMeshShapeData, LoadBinary, iStr, version, _absoluteCurrentPos, bhkMeshMaterial, filterInfo, materialID, hkQsTransform, translation, rotation, scale, hkVector4, mesh fields: CRASHLOGGER_PDB(59818@2026.10.24)
// hkArray, hkContainerHeapAllocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkArrayUtil, _reserve: SYMBOLS(tesv-2013-map)
// MeshContext, meshTag_tls_0x768, MeshString, MeshRotation, MeshQuaternion, BigTriangle, Chunk, ConvexPiece, read helpers, remaining field and helper names: GUESS(low)
// NiStream, NiBinaryStream, hkpNamedMeshMaterial: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial stream views and the 16-byte named material used here.
#pragma once

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include <new>
#include <intrin.h>

extern __declspec(thread) unsigned meshTag_tls_0x768;

// Restore the previous allocation tag on scope exit.
struct MeshContext
{
    unsigned saved;
    explicit MeshContext(unsigned tag) : saved(meshTag_tls_0x768) { meshTag_tls_0x768 = tag; }
    ~MeshContext() { meshTag_tls_0x768 = saved; }
};

struct NiBinaryStream
{
    void* vtable;
    unsigned _absoluteCurrentPos;
    unsigned unk0C;
    unsigned (*readFn)(NiBinaryStream*, void*, unsigned, unsigned*, unsigned);

    template<class T>
    void Read(T* dest, int count = 1)
    {
        unsigned width = sizeof(T);
        _absoluteCurrentPos += readFn(this, dest, count * sizeof(T), &width, 1);
    }
};

struct NiStream
{
    void* vtable;
    unsigned version;
    unsigned char unk0C[0x28C];
    NiBinaryStream* iStr;

    template<class T>
    void Read(T& value) { iStr->Read(&value); }
    void ReadName(const char*& name);  // callee at 0xee4820
};
static_assert(offsetof(NiStream, iStr) == 0x298, "stream input");

struct hkVector4
{
    float x, y, z, w;
};
struct MeshRotation
{
    __m128 x, y, z;
};
struct MeshQuaternion
{
    float x, y, z, w;
    void Set(const MeshRotation& basis);  // callee at 0xaa4730
};
struct hkQsTransform
{
    hkVector4 translation;
    MeshQuaternion rotation;
    hkVector4 scale;
};

void ReadShorts(NiStream& stream, hkArray<unsigned short>& values);  // callee at 0x10aaa40
void ReadBytes(NiStream& stream, hkArray<unsigned char>& values);  // callee at 0x10aa910
void ReadVertices(NiStream& stream, hkArray<hkVector4>& values);  // callee at 0x1094580

struct MeshString
{
    const char* entry;
    explicit MeshString(const char* text);  // callee at 0xaa76e0
    MeshString(const MeshString& other);
    ~MeshString();  // callee at 0xaa77d0
    MeshString& operator=(const MeshString& other);  // callee at 0xaa7820
};
extern const char defaultMaterialName[];  // external: 0x185f2a8

struct bhkMeshMaterial
{
    static void* operator new(std::size_t, void* slot) { return slot; }
    static void operator delete(void*, void*) {}  // The array still owns the slot if construction fails.
    unsigned filterInfo, materialID;
    bhkMeshMaterial() : filterInfo(0), materialID(0) {}
    bhkMeshMaterial(const bhkMeshMaterial& other) : filterInfo(other.filterInfo), materialID(other.materialID) {}
};
struct hkpNamedMeshMaterial
{
    static void* operator new(std::size_t, void* slot) { return slot; }
    static void operator delete(void*, void*);  // callee at 0x54ce60, the array retains the slot
    unsigned filterInfo;
    MeshString name;
    hkpNamedMeshMaterial() : name(defaultMaterialName) { filterInfo = 0; }
};
struct BigTriangle
{
    static void* operator new(std::size_t, void* slot) { return slot; }
    static void operator delete(void*, void*) {}  // The array still owns the slot if construction fails.
    unsigned short a, b, c, unk06;
    unsigned material;
    unsigned short welding, transform;
    BigTriangle() : material(0), welding(0), transform(0xffff) {}
};

// Free owned storage after the elements have been destroyed.
template<class T>
inline void ClearStorage(hkArray<T>& array)
{
    array._size = 0;
    if (array._capacityAndFlags >= 0) {
        int capacity = array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        hkContainerHeapAllocator::getAllocator().BufFree(array._data, capacity * sizeof(T));
    }
    array._data = nullptr;
    array._capacityAndFlags = hkArray<T>::kDontDeallocate;
}

// The index buffers belong to the chunk. Copies cannot share their storage.
struct Chunk
{
    static void* operator new(std::size_t, void* slot) { return slot; }
    static void operator delete(void*, void*) {}  // The array still owns the slot if construction fails.
    __m128 offset;
    hkArray<unsigned short> vertices, indices, strips, welding;
    unsigned material;
    unsigned short reference, transform;
    unsigned char unk58[8];

    Chunk(const Chunk& other);
    Chunk& operator=(const Chunk& other);  // callee at 0x10ab8a0
    Chunk() : vertices(nullptr), indices(nullptr), strips(nullptr), welding(nullptr),
              reference(0xffff), transform(0xffff)
    {
        offset = _mm_setzero_ps();  // All four offset components start at zero.
        material = 0;
    }
    ~Chunk()
    {
        ClearStorage(welding);
        ClearStorage(strips);
        ClearStorage(indices);
        ClearStorage(vertices);
    }
};

// A convex piece owns both its vertex list and the tables describing its faces.
struct ConvexPiece
{
    static void* operator new(std::size_t, void* slot) { return slot; }
    static void operator delete(void*, void*) {}  // The array still owns the slot if construction fails.
    __m128 offset;
    hkArray<unsigned short> vertices;
    hkArray<unsigned char> faceVertices;
    hkArray<unsigned short> faceOffsets;
    unsigned short reference, transform;
    unsigned char unk44[12];

    ConvexPiece(const ConvexPiece& other);
    ConvexPiece& operator=(const ConvexPiece& other);  // callee at 0x10abb30
    ConvexPiece() : vertices(nullptr), faceVertices(nullptr), faceOffsets(nullptr), reference(0xffff), transform(0xffff)
    {
        offset = _mm_setzero_ps();  // All four offset components start at zero.
    }
    ~ConvexPiece()
    {
        ClearStorage(faceOffsets);
        ClearStorage(faceVertices);
        ClearStorage(vertices);
    }
};
static_assert(sizeof(Chunk) == 0x60 && sizeof(ConvexPiece) == 0x50, "mesh record strides");

// Grow to at least the requested size, doubling the existing capacity when possible.
template<class T>
inline void ReserveMeshArray(hkArray<T>& array, int count)
{
    int capacity = array._capacityAndFlags & hkArrayUtil::kCapacityMask;
    if (capacity < count) {
        const int doubled = capacity * 2;
        hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &array,
                              count < doubled ? doubled : count, sizeof(T));
    }
}

// Start each new element with its default constructor.
template<class T>
inline void DefaultConstructRange(T* start, int count)
{
    for (int i = 0; i < count; ++i) {
        new (start + i) T;
    }
}

// Copy a material into each new slot.
template<class T>
inline void FillRange(T* start, int count, const T& initial)
{
    for (int i = 0; i < count; ++i) {
        new (start + i) T(initial);
    }
}

// Extend an array from an initial value or the element's default constructor.
template<class T>
inline void ConstructRange(T* start, int count, const T* initial = nullptr)
{
    if (initial) {
        FillRange(start, count, *initial);
    } else {
        DefaultConstructRange(start, count);
    }
}

// Destroy from the last element back to the first.
template<class T>
inline void DestroyRange(T* start, int count)
{
    for (int i = count - 1; i >= 0; --i) {
        start[i].~T();
    }
}

// Remove the old suffix or construct the new records before publishing the size.
template<class T>
inline void ResizeMeshArray(hkArray<T>& array, int count, const T* initial = nullptr)
{
    ReserveMeshArray(array, count);
    DestroyRange(array._data + count, array._size - count);
    ConstructRange(array._data + array._size, count - array._size, initial);
    array._size = count;
}

class bhkCompressedMeshShapeData
{
public:
    void LoadBinary(NiStream& stream);  // compared: 0x10a6150

    unsigned char unk00[0x10];
    int bitsPerIndex, bitsPerWIndex, wIndexMask, indexMask;
    float error;
    unsigned char unk24[12];
    struct Bounds { hkVector4 minimum, maximum; } bounds;
    hkArray<unsigned> materials;
    hkArray<unsigned short> materials16;
    hkArray<unsigned char> materials8;
    hkArray<hkpNamedMeshMaterial> namedMaterials;
    hkArray<bhkMeshMaterial> meshMaterials;
    hkArray<hkQsTransform> transforms;
    hkArray<BigTriangle> bigTriangles;
    hkArray<hkVector4> bigVertices;
    hkArray<Chunk> chunks;
    hkArray<ConvexPiece> convexPieces;
    unsigned char weldingType, materialType;
    unsigned char unkF2[14];
};
static_assert(sizeof(bhkCompressedMeshShapeData) == 0x100, "mesh data size");
