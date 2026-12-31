// Source exposure: mixed (the pinned image listing; the cited sibling decompilation; community headers and the sources of the included bshavok/hkArrayUtil.h, bshavok/hkContainerHeapAllocator.h, unmapped/support/FreeFunction_aa58f0.h and unmapped/support/hkbVariableBindingSet_aff980.h, labelled there).
// Code origin: hkbVariableBindingSet_aff980::addBinding is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkbVariableBindingSet_aff980::addBinding, from src/f4staging/f4blk_1419b0000_6_o2.cpp (0x1419b6250) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_6_o2.cpp:98
// hkbVariableBindingSet_aff980::addBinding, binding, memberPath, variableIndex, bindingType, bitIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkbVariableBindingSet_aff980, Binding, BindingArray, m_bindings, m_data, m_size, m_capacityAndFlags, m_indexOfBindingToEnable, m_memberPath, m_memberClass, m_offsetInObjectPlusOne, m_offsetInArrayPlusOne, m_rootVariableIndex, m_variableIndex, m_bitIndex, m_bindingType, m_memberType, m_variableType, m_flags: from unmapped/support/hkbVariableBindingSet_aff980.h, labelled there
// hkArrayUtil, _reserveMore, kCapacityMask, hkContainerHeapAllocator, getAllocator, Functionaa58f0: from bshavok/hkArrayUtil.h, bshavok/hkContainerHeapAllocator.h and unmapped/support/FreeFunction_aa58f0.h, labelled there
// g_enableMemberPath, PushBack, a_array, a_value: GUESS(low)
#pragma once

#include "../../bshavok/hkArrayUtil.h"
#include "../../bshavok/hkContainerHeapAllocator.h"
#include "FreeFunction_aa58f0.h"
#include "hkbVariableBindingSet_aff980.h"

#include <new>

extern const char g_enableMemberPath[];  // address 0x19d381c

// Appends a_value to the array, which is grown first when it is full.
template <class Array, class T>
inline void PushBack(Array& a_array, const T& a_value)
{
    if (a_array.m_size == (a_array.m_capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    new (a_array.m_data + a_array.m_size) T(a_value);
    ++a_array.m_size;
}
