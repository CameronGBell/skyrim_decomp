// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB layouts; sibling-build symbol names; sibling names through the shared header bscore/AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// BSNavmesh: EXE_RTTI
// BSNavmesh: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial copy holding the members used here
// BSNavmesh::vertices, BSNavmesh::triangles, extraEdgeInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshVertex, BSNavmeshTriangle, location: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSNavmeshTriangle::vertices, BSNavmeshTriangle::triangles, triangleFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the flags are read here as one 32-bit word
// BSNavmeshEdgeExtraInfo, BSNavmeshTriangleEdgePortal, type, portal, otherMeshID, triangle, edgeIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator: STANDIN SYMBOLS(tesv-2013-map); partial copies declaring only the members used here
// BSTArrayBase::MoveItems, BSTArrayBase::QSize, BSTArray::MoveItems, BSTArray::DestructItems, BSTArray::RemoveFast: SYMBOLS(tesv-2013-map)
// BSTArrayHeapAllocator::data, BSTArrayHeapAllocator::capacity, BSTArrayBase::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayHeapAllocator::GetData, BSTArray::operator[]: GUESS(low)
// BSNavmesh::Function11df120, HasExtraInfo, SetExtraInfo, ClearExtraInfo, edgeFlag, kNoExtraInfo, kAllEdgesExtraInfo, kEdgeCount, kMemoryContextNavmesh, refCount: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c52520.cpp:61 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:181 resembles BSTArray::RemoveFast (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141030000_f_f4_mbsscraparray-bstarray.cpp:237 resembles BSTArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c93000.cpp:190 resembles BSTArray::MoveItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

class BSTArrayBase
{
public:
    std::uint32_t QSize() const { return size; }

    void MoveItems(void* a_data, std::uint32_t a_destination, std::uint32_t a_source,
        std::uint32_t a_count, std::uint32_t a_elementSize);  // external: 0xce0980

protected:
    std::uint32_t size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void* GetData() const { return data; }

private:
    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

template <class T, class Allocator = BSTArrayHeapAllocator>
class BSTArray : public Allocator, public BSTArrayBase
{
public:
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(this->GetData())[a_index]; }

    // Removes items by moving the array's last items into the gap; the order is not kept.
    void RemoveFast(std::uint32_t a_index, std::uint32_t a_count)
    {
        const std::uint32_t tail = QSize() - a_index - a_count;
        const std::uint32_t moveCount = tail < a_count ? tail : a_count;
        DestructItems(a_index, a_count);
        MoveItems(a_index, QSize() - moveCount, moveCount);
        size -= a_count;
    }

private:
    void DestructItems(std::uint32_t a_index, std::uint32_t a_count)
    {
        T* items = static_cast<T*>(this->GetData()) + a_index;
        for (std::uint32_t i = 0; i < a_count; ++i) {
            items[i].~T();
        }
    }

    void MoveItems(std::uint32_t a_destination, std::uint32_t a_source, std::uint32_t a_count)
    {
        BSTArrayBase::MoveItems(this->GetData(), a_destination, a_source, a_count, sizeof(T));
    }
};

struct BSNavmeshVertex
{
    float location[3];  // 00
};
static_assert(sizeof(BSNavmeshVertex) == 0xC, "vertex size");

struct BSNavmeshTriangle
{
    static constexpr std::uint32_t kEdgeCount = 3;
    static constexpr std::uint32_t kAllEdgesExtraInfo = 0x7;  // one flag per edge, from the lowest bit
    static constexpr std::uint16_t kNoExtraInfo = 0xFFFF;

    // True when the edge's link is an index into the navmesh's extra edge info.
    bool HasExtraInfo(std::uint32_t a_edge) const
    {
        const std::uint32_t edgeFlag = 1u << a_edge;
        return (triangleFlags & edgeFlag) != 0;
    }

    // Links the edge to an extra edge info entry.
    void SetExtraInfo(std::uint32_t a_edge, std::uint16_t a_info)
    {
        const std::uint32_t edgeFlag = 1u << a_edge;
        triangleFlags |= edgeFlag;
        triangles[a_edge] = a_info;
    }

    // Leaves the edge without a link.
    void ClearExtraInfo(std::uint32_t a_edge)
    {
        const std::uint32_t edgeFlag = 1u << a_edge;
        triangleFlags &= ~edgeFlag;
        triangles[a_edge] = kNoExtraInfo;
    }

    std::uint16_t vertices[kEdgeCount];   // 00
    std::uint16_t triangles[kEdgeCount];  // 06 neighbour triangle, or extra edge info index when the edge's flag is set
    std::uint32_t triangleFlags;          // 0C
};
static_assert(sizeof(BSNavmeshTriangle) == 0x10, "triangle size");

struct BSNavmeshTriangleEdgePortal
{
    std::uint32_t otherMeshID;  // 00
    std::uint16_t triangle;     // 04
    std::uint8_t  edgeIndex;    // 06
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "edge portal size");

struct BSNavmeshEdgeExtraInfo
{
    std::uint32_t               type;    // 00
    BSNavmeshTriangleEdgePortal portal;  // 04
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "extra edge info size");

class BSNavmesh
{
public:
    static constexpr std::uint32_t kMemoryContextNavmesh = 0x4C;

    virtual ~BSNavmesh();  // 00

    void Function11df120(std::uint16_t a_index);  // compared: 0x11df120

    std::uint32_t                    refCount;       // 08
    BSTArray<BSNavmeshVertex>        vertices;       // 10
    BSTArray<BSNavmeshTriangle>      triangles;      // 28
    BSTArray<BSNavmeshEdgeExtraInfo> extraEdgeInfo;  // 40
};
static_assert(offsetof(BSNavmesh, triangles) == 0x28, "triangle array offset");
static_assert(offsetof(BSNavmesh, extraEdgeInfo) == 0x40, "extra edge info array offset");
