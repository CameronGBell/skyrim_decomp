// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xc61d60 Objc61d60::Functionc61d60
// Adapted bodies: none
// CI hash: 0xc61d60 ?Functionc61d60@Objc61d60@@QEAAXPEBUTypec61d60@@@Z
#include "Objc61d60.h"

// Requires an acyclic class hierarchy and an active thread allocator.
// Visit derived classes first. Collect the instances before detaching any of them from the index.
void Objc61d60::Functionc61d60(const Typec61d60* type)
{
    const char* name = type->Name();
    const void* key = name ? classesByName.Find(name, nullptr) : nullptr;
    for (int i = FirstDerivedc60ad0(&derivedClasses, type); i != -1; i = derivedClasses.getNext(i)) {
        Functionc61d60(static_cast<const Typec61d60*>(derivedClasses.getValue(i)));
    }

    int index = FirstInstancec60af0(&instances, key);
    if (index == -1) {
        return;
    }

    Listc61d60 objects(512);
    for (; index != -1; index = instances.getNext(index)) {
        auto* value = const_cast<Instancec61d60*>(static_cast<const Instancec61d60*>(instances.getValue(index)));
        PushBack<Instancec61d60*>(objects, hkContainerHeapAllocator::s_alloc, value);
    }
    for (int i = 0; i < objects._size; ++i) {
        if (root == objects._data[i]) {
            root = nullptr;
        }
        if (static_cast<short>(objects._data[i]->referenceCount) > 0) {
            char buffer[512];
            hkErrStream report(buffer, sizeof(buffer));
            report << Startc61d60 << objects._data[i]->Type()->Name() << Middlec61d60
                << static_cast<short>(objects._data[i]->referenceCount) << Endc61d60;
            g_hkError->Message(1, 0x760d3794, buffer, Filec61d60, 2380);
        }
        objects._data[i]->Detach();
    }
    for (int i = 0; i < objects._size; ++i) {
        objects._data[i]->removeExternalReference();
    }
    Removec61d60(&instances, key);
}
