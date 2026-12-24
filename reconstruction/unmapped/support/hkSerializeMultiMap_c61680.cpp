// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc61680 hkSerializeMultiMap_c61680::insert
// CI hash: 0xc61680 ?insert@hkSerializeMultiMap_c61680@@QEAAX_KAEB_K@Z
// Adapted bodies: none.
#include "hkSerializeMultiMap_c61680.h"

// Puts a value at the front of the chain that belongs to its key.
void hkSerializeMultiMap_c61680::insert(std::uint64_t a_key, const std::uint64_t& a_value)
{
    const std::int32_t first = static_cast<std::int32_t>(Calleeaa6960(&m_indexMap, a_key, static_cast<std::uint64_t>(-1)));
    const std::int32_t index = Calleec60b70(this);
    Element& element = m_valueChain[index];
    element.value = a_value;
    element.next = first;
    Calleeaa6a60(&m_indexMap, &Global20bce08::unk, a_key, index);
}
