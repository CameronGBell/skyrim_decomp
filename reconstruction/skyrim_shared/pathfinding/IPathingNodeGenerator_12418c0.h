// Source exposure: mixed (the pinned image listing; the image's run-time type information; CrashLogger PDB names; community headers; the public Fallout 4 sibling, named by the origin check only; array method names from the 2013 symbol map; a sibling append body is in an included header and is not used here).
// Code origin: original reconstruction from the pinned image listing, except RemoveLast and DestructItems; type names and declarations as labelled below
// Adapted bodies: BSScrapArray::RemoveLast and BSScrapArray::DestructItems follow BSTArray in reconstruction/bsscript/SkyrimVM_9eb820.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IPathingNodeGenerator: EXE_RTTI
// MovementMessage: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSPathingNode, BSPathingNode::location, BSPathingNode::actionAtNode, BSPathingNode::tangent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; its storage and count bases come from the included bscore headers
// BSScrapArray::RemoveLast, BSScrapArray::DestructItems, BSScrapArray::QSize, BSScrapArray::QBuffer: SYMBOLS(tesv-2013-map)
// BSScrapArray::Add: SIBLING(fo4-private@1b765c70, author-permission); declared here, defined in BSScrapArray_1242160.h
// IPathingNodeGenerator::Slot02, IPathingNodeGenerator::Slot03: GUESS(low); neutral names, their parameters are not established
// BSScrapArray::operator[]: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray::ConstructItem, a_first, a_second, A1, A2, IPathingNodeGenerator::AddNode, a_nodes, nodes, unk44, a_location, a_tangent, a_point, index, count, item, i, T: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:306 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_1_f4.cpp:360 resembles BSScrapArray::DestructItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSScrapArrayAllocator.h"
#include "../../bscore/BSTArray_4e9760.h"
#include "BSPathingLocation_11b66b0.h"

class MovementMessage;

// One node of a path: where it is, the message for the mover there, and a direction.
struct BSPathingNode
{
    BSPathingNode(const BSPathingLocation& a_location, const NiPoint3& a_tangent);  // callee at 0x1203cd0, declared only
    ~BSPathingNode();                                                              // callee at 0x1203e30, declared only

    BSPathingLocation location;     // 00
    MovementMessage* actionAtNode;  // 30
    NiPoint3 tangent;               // 38
    std::uint32_t unk44;            // 44
};
static_assert(sizeof(BSPathingNode) == 0x48, "BSPathingNode size");

// A scratch array, with the operations the node generators use.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Appends an element constructed from two arguments; returns its index, or 0xFFFFFFFF when there is no room. Callee at
    // 0x1242160 for path nodes; defined in BSScrapArray_1242160.h.
    template <class A1, class A2>
    std::uint32_t Add(A1 a_first, A2 a_second);

    // The elements.
    void* QBuffer() noexcept { return _data; }

    // The element count.
    std::uint32_t QSize() const noexcept { return iSize; }

    // The element at an index, which is not checked.
    T& operator[](std::uint32_t index) noexcept { return static_cast<T*>(QBuffer())[index]; }

    // Destroys the last element and takes it off the count.
    void RemoveLast()
    {
        DestructItems(iSize - 1, 1);
        iSize = iSize - 1;
    }

private:
    // Constructs an element in the given storage.
    template <class A1, class A2>
    void ConstructItem(T* item, A1 a_first, A2 a_second);

    // Destroys count elements, starting at index.
    void DestructItems(std::uint32_t index, std::uint32_t count)
    {
        T* item = static_cast<T*>(QBuffer()) + index;
        for (std::uint32_t i = 0; i < count; ++i) {
            item->~T();
            ++item;
        }
    }
};
static_assert(sizeof(BSScrapArray<BSPathingNode>) == 0x20, "BSScrapArray size");

// Adds the nodes of a path to an array, one after another.
struct IPathingNodeGenerator
{
    // Remembers the array the nodes go to.
    IPathingNodeGenerator(BSScrapArray<BSPathingNode>* a_nodes);  // compared: 0x1241920

    virtual ~IPathingNodeGenerator();  // 00

    // Adds a node at a point of a navmesh triangle; compared: 0x12418c0.
    virtual bool AddNode(const NavMeshTrianglePoint11b6760& a_point, const NiPoint3& a_tangent);  // 01
    virtual void Slot02() = 0;                                                                    // 02
    virtual void Slot03() = 0;                                                                    // 03

    BSScrapArray<BSPathingNode>* nodes;  // 08
};
static_assert(offsetof(IPathingNodeGenerator, nodes) == 0x08, "nodes offset");
static_assert(sizeof(IPathingNodeGenerator) == 0x10, "IPathingNodeGenerator size");
