// Source exposure: mixed (pinned image listing and RTTI, community, sibling, symbol and PDB declarations through hkTrackerTypeLayout.h).
// Code origin: adapted from bshavok/hkTrackerTypeLayout.h and bshavok/hkTrackerRefPtrLayoutHandler_ac6040.cpp (CC0-1.0), adding the array dimensions.
// SPDX-License-Identifier: CC0-1.0
// hkTrackerArrayLayoutHandler: EXE_RTTI
// hkTrackerArrayLayoutHandler_ac5d70: GUESS(low) STANDIN; the array handler with its CreateLayout override
// hkReferencedObject_ac6040, hkTrackerArray, hkTrackerMember, hkTrackerBlock, AppendBlocks, members, parents, unk3C, fullScan, hkTrackerTypeLayout, hkTrackerTypeTreeNode, hkTrackerLayoutCalculator, CreateLayout, g_name19bf378, TYPE_POINTER: from bshavok/hkTrackerTypeLayout.h, labelled there
// ArrayTypeLayout, objectType, objectAlignment, objectSize, scan: GUESS(low) STANDIN; the tracked layout with a variable alignment
// Adapted bodies: layout construction and member insertion from bshavok/hkTrackerTypeLayout.h (CC0-1.0).
// DescribeElement, ElementDescription, size, alignment, g_arrayDataName, calculator, type, element, pointer, cache, layout, description, unk0C: GUESS(low); the element description supplies the stride and alignment
#pragma once

#include "../../bshavok/hkTrackerTypeLayout.h"

struct ElementDescription
{
    std::int64_t size;      // 00
    std::int32_t alignment; // 08
    std::uint8_t unk0C[4];  // 0C
};

int DescribeElement(hkTrackerLayoutCalculator& calculator, const hkTrackerTypeTreeNode* element,
    ElementDescription& description);  // callee at 0xac3330
extern const char g_arrayDataName[];  // 0x19c0704

// The shared layout constructor fixes alignment at eight. Inline arrays also
// take the alignment of their element into account.
class ArrayTypeLayout : public hkReferencedObject_ac6040
{
public:
    // Create a layout for a type whose alignment is computed at run time.
    ArrayTypeLayout(const hkTrackerTypeTreeNode* objectType, std::uint8_t objectAlignment,
        std::uint16_t objectSize, bool scan)
        : type(objectType), alignment(objectAlignment), size(objectSize), unk3C(0), fullScan(scan)
    {
    }
    ~ArrayTypeLayout() override;

    // Allocate from the tracker layout heap.
    static void* operator new(std::size_t size)
    {
        return hkTrackerTypeLayout::operator new(size);
    }

    const hkTrackerTypeTreeNode* type;                     // 10
    hkTrackerArray<hkTrackerMember> members;                // 18
    hkTrackerArray<const hkTrackerTypeTreeNode*> parents;   // 28
    std::uint8_t alignment;                                // 38
    std::uint16_t size;                                    // 3A
    std::uint16_t unk3C;                                   // 3C
    bool fullScan;                                         // 3E
};

// The shared array handler only declares its block enumeration override.
class hkTrackerArrayLayoutHandler_ac5d70 : public hkReferencedObject
{
public:
    virtual ArrayTypeLayout* CreateLayout(const hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator& calculator);  // 03
    virtual void AppendBlocks(const ArrayTypeLayout&, hkTrackerLayoutCalculator&, void*, const void*, hkTrackerArray<hkTrackerBlock>&);  // 04
};
