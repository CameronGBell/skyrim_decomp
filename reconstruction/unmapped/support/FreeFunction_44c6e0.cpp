// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x44c6e0 Function44c6e0

#include "FreeFunction_44c6e0.h"

// Loads serialized package data items from the save buffer, instantiates each by type name, and replaces or appends by UID.
void Function44c6e0(PackageDataList_44c6e0* a_list, LoadGameBuffer_44c6e0* a_buf)
{
    const std::uint32_t count = a_buf->LoadCount_637e10();
    for (std::uint32_t i = 0; i < count; ++i) {
        FixedString_44c6e0 typeName;
        std::uint8_t       uid;
        a_buf->LoadDataEndian_637e70(&uid, 1, 1);
        a_buf->LoadFixedString_637c30(typeName);

        PackageData_44c6e0* item = nullptr;
        if (const PackageDataCreator_44c6e0* const creator = PackageDataCreators_44c6e0::GetSingleton().Find(typeName)) {
            item = creator->Create();
        }
        item->LoadGame(a_buf);

        if (!a_list->Replace(item, uid)) {
            a_list->Add_44bf20(item, uid);
        }
    }
}
