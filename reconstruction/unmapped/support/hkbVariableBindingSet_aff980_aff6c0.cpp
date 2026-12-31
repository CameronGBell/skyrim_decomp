// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community headers and the sources of the included bshavok/hkArrayUtil.h, bshavok/hkContainerHeapAllocator.h, unmapped/support/FreeFunction_aa58f0.h and unmapped/support/hkbVariableBindingSet_aff980.h, labelled there).
// Code origin: hkbVariableBindingSet_aff980::addBinding is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkbVariableBindingSet_aff980::addBinding, from src/f4staging/f4blk_1419b0000_6_o2.cpp (0x1419b6250) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_6_o2.cpp:98
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xaff6c0 hkbVariableBindingSet_aff980::addBinding
// CI hash: 0xaff6c0 ?addBinding@hkbVariableBindingSet_aff980@@QEAAXPEBDHHH@Z
#include "hkbVariableBindingSet_aff980_aff6c0.h"

// Appends a binding of the member at memberPath to the variable; the binding named "enable" is remembered by its index.
void hkbVariableBindingSet_aff980::addBinding(
    const char* memberPath, std::int32_t variableIndex, std::int32_t bindingType, std::int32_t bitIndex)
{
    if (Functionaa58f0(memberPath, g_enableMemberPath) == 0) {
        m_indexOfBindingToEnable = m_bindings.m_size;
    }
    Binding binding(memberPath);
    binding.m_memberClass = nullptr;
    binding.m_offsetInObjectPlusOne = 0;
    binding.m_offsetInArrayPlusOne = 0;
    binding.m_rootVariableIndex = -1;
    binding.m_variableIndex = variableIndex;
    binding.m_bitIndex = static_cast<std::int8_t>(bitIndex);
    binding.m_bindingType = static_cast<std::int8_t>(bindingType);
    binding.m_memberType = 0;
    binding.m_variableType = -1;
    binding.m_flags = 0;
    PushBack(m_bindings, binding);
}
