// Source exposure: mixed (the pinned image listing and names through the shared Havok headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xcbe460 Objcbe460::Functioncbe460
// Adapted bodies: none.
// CI hash: 0xcbe460 ?Functioncbe460@Objcbe460@@QEAAPEAUClasscbe460@@PEBD@Z
#include "Objcbe460.h"

// Expects the source to contain the named class and every referenced class.
// The parent chain must be acyclic and names must outlive the temporary class handles.
// Register the class before following its members so that a self-reference finds it.
Classcbe460* Objcbe460::Functioncbe460(const char* a_name)
{
    if (auto* existing = destination->Find(a_name)) {
        return existing;
    }

    Pendingcbe460 pending;
    auto& allocator = hkContainerTempAllocator::getAllocator();
    hkArrayUtil::_reserve(allocator, &pending, 10, sizeof(Descriptioncbe460));
    const char* name = a_name;
    while (name && !destination->Find(name)) {
        DataClass_c70790 current(source->Find(name));
        Describe(current, pending.Append());
        name = current.GetParent().IsNull() ? nullptr : current.GetParent().GetName();
    }

    for (int i = pending.getSize() - 1; i >= 0; --i) {
        destination->Add(pending[i]);
    }
    auto* original = source->Find(a_name);
    for (int i = 0; i < original->Count(); ++i) {
        MemberInfo info;
        original->Member(i, info);
        if (info.unk18) {
            Functioncbe460(static_cast<const hkDataClassImpl*>(info.unk18)->getName());
        }
    }

    return destination->Find(a_name);
}
