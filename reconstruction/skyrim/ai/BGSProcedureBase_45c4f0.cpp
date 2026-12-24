// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from other repository units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45c4f0 BGSProcedureBase::ParameterArray::ResolveUIDs
// CI hash: 0x45c4f0 ?ResolveUIDs@ParameterArray@BGSProcedureBase@@QEAAXPEBVBGSPackageDataList@@@Z
// Adapted bodies: none
#include "BGSProcedureBase_45c4f0.h"

// Calls the given action on every element of the array.
template <class F>
inline void ForEachParameter(BSTArrayHeap& a_array, F a_action)
{
    if (a_array.size != 0)
    {
        Element45c280* const end = static_cast<Element45c280*>(a_array.data) + a_array.size;
        for (Element45c280* element = static_cast<Element45c280*>(a_array.data); element != end; ++element)
        {
            a_action(*element);
        }
    }
}

// Replaces each entry's UID with the package data it names, once.
void BGSProcedureBase::ParameterArray::ResolveUIDs(const BGSPackageDataList* a_list)
{
    if (resolved)
    {
        return;
    }
    resolved = true;
    ForEachParameter(entries, [a_list](Element45c280& a_element) { a_element.entry = a_list->GetByUID(a_element.uid); });
}
