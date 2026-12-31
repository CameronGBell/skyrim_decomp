// Source exposure: mixed (pinned image listing and RTTI, community, sibling, symbol and PDB declarations through hkTrackerTypeLayout.h).
// Code origin: adapted from bshavok/hkTrackerRefPtrLayoutHandler_ac6040.cpp (CC0-1.0), adding the array dimensions.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac5d70 hkTrackerArrayLayoutHandler_ac5d70::CreateLayout
// CI hash: 0xac5d70 ?CreateLayout@hkTrackerArrayLayoutHandler_ac5d70@@UEAAPEAVArrayTypeLayout@@PEBVhkTrackerTypeTreeNode@@AEAVhkTrackerLayoutCalculator@@@Z
// Adapted bodies: pointer member creation from bshavok/hkTrackerRefPtrLayoutHandler_ac6040.cpp.
#include "hkTrackerArrayLayoutHandler_ac5d70.h"

// Describe the array header, any inline capacity and the pointer to the element storage.
ArrayTypeLayout* hkTrackerArrayLayoutHandler_ac5d70::CreateLayout(
    const hkTrackerTypeTreeNode* type, hkTrackerLayoutCalculator& calculator)
{
    auto* const element = type->m_contains;
    int alignment = alignof(hkArray<void>);
    int size = sizeof(hkArray<void>);
    if (type->m_name == g_name19bf378) {
        ElementDescription description;
        if (DescribeElement(calculator, element, description) == 1) {
            return nullptr;
        }
        // NOTE: original keeps only the low bits of the adjusted header size.
        size = (size + description.alignment - 1) & (description.alignment - 1);
        size += type->m_contains->m_next->m_dimension * static_cast<int>(description.size);
        alignment = alignment < description.alignment ? description.alignment : alignment;
    }

    auto* cache = calculator.nodeCache;
    auto* layout = new ArrayTypeLayout(type, static_cast<std::uint8_t>(alignment), static_cast<std::uint16_t>(size), true);
    auto* pointer = cache->NewNode(hkTrackerLayoutCalculator::TYPE_POINTER);
    pointer->m_contains = element;
    layout->members.ExpandOne().Set(g_arrayDataName, 0, sizeof(void*), pointer);
    return layout;
}
