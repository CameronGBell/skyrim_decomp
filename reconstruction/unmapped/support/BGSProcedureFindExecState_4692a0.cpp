// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4692a0 BGSProcedureFindExecState::LoadGame
// Adapted bodies: none
#include "BGSProcedureFindExecState_4692a0.h"

// Deserializes an optional factory-created object by type name and a trailing 32-bit field from the save buffer.
void BGSProcedureFindExecState::LoadGame(FindLoadBuffer* a_buf, void* a_unused)
{
    (void)a_unused;
    std::uint8_t hasObject;
    a_buf->LoadDataEndian(&hasObject, 1u, 1u);
    if (hasObject != 0u)
    {
        FindFactoryObject* obj = nullptr;
        FindFixedString    typeName;
        a_buf->LoadFixedString(&typeName);

        FindFactoryMap*     factoryMap = GetFindFactoryMap();
        FindFactoryCreator* creator = nullptr;
        if (factoryMap->FindCreator(typeName, creator) && creator != nullptr)
        {
            obj = creator->CreateObject();
        }
        obj->LoadGame(a_buf);
        foundObj08 = obj;
    }

    a_buf->LoadDataEndian(&field10, 4u, 4u);
}
