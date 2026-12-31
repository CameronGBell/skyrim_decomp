// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the shared headers gamebryo/nimain/NiAVObject.h and gamebryo/nimain/NiNode.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xeea3e0 NiObjectNET::CopyMembers
// Adapted bodies: none.
#include "NiObjectNET_eea3e0.h"

#include <cstring>

// The engine heap serves array allocations.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Copies the name, clones of the cloneable extra data and a clone of the controller chain into a_dest.
void NiObjectNET::CopyMembers(NiObjectNET* a_dest, NiCloningProcess& a_cloning)
{
    NiObject::CopyMembers(a_dest, a_cloning);

    // guess: copy type 1 keeps the name, copy type 2 appends the cloning process's suffix character
    if (a_cloning.copyType == 1) {
        a_dest->name.Copy(name);
    } else if (a_cloning.copyType == 2) {
        if (name.value) {
            const std::size_t length = std::strlen(name.value) + 2;
            char* text = static_cast<char*>(Unlockeac790::Functioneac790(length));
            strcpy_s(text, length, name.value);
            text[length - 2] = a_cloning.appendChar;
            text[length - 1] = 0;
            a_dest->name.Copy(BSFixedString(text));
            Unlockeaca30::Functioneaca30(text);
        }
    }

    BSScrapArray<NiExtraData*> clones(extraDataSize);
    for (std::uint16_t i = 0; i < extraDataSize; ++i) {
        NiExtraData* data = extra[i];
        if (data && data->IsCloneable()) {
            NiExtraData* clone = static_cast<NiExtraData*>(data->CreateClone(a_cloning));
            clone->IncRefCount();
            clones.Add(clone);
        }
    }

    if (clones.size()) {
        const std::uint32_t count = clones.size();
        a_dest->extra = new NiExtraData*[count];
        a_dest->extraDataSize = static_cast<std::uint16_t>(count);
        a_dest->maxExtraData = static_cast<std::uint16_t>(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            a_dest->extra[i] = clones[i];
        }
    }

    if (controllers) {
        a_dest->controllers = static_cast<NiTimeController*>(controllers->CreateClone(a_cloning));
    }
}
