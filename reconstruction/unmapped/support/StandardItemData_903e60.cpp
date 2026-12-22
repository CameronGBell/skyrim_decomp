// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x903e60 StandardItemData::ctor_data
// CI hash: 0x903e60 ??0StandardItemData@@QEAA@PEAPEAUStandardItemDataMovie@@PEAXAEBI@Z
// Adapted bodies: none.
#include "StandardItemData_903e60.h"

// Populate the movie object with the item's display and selection properties.
StandardItemData::StandardItemData(StandardItemDataMovie** movie, void* entry, const unsigned& id)
    : item(entry), owner(id)
{
    if (*movie) {
        StandardItemDataValue value;
        (*movie)->ops->create(*movie, &object, nullptr, nullptr, 0);
        WriteText(value);
        WriteNumbers(value);
        WriteFlags(value);
    }
}

// Copy the display name into the movie object.
inline void StandardItemData::WriteText(StandardItemDataValue& value)
{
    value.Set(Name());
    object.Store(g_StandardItemDataName, value);
}

// Convert integer properties to the numeric representation used by the movie.
inline void StandardItemData::WriteNumbers(StandardItemDataValue& value)
{
    value.Set(static_cast<double>(Count()));
    object.Store(g_StandardItemDataCount, value);
    value.Set(static_cast<double>(EquipState()));
    object.Store(g_StandardItemDataEquip, value);
    value.Set(static_cast<double>(Filter()));
    object.Store(g_StandardItemDataFilter, value);
}

// Store favorite status as a number and availability as a boolean.
inline void StandardItemData::WriteFlags(StandardItemDataValue& value)
{
    value.Set(static_cast<double>(Favorite()));
    object.Store(g_StandardItemDataFavorite, value);
    value.Set(Enabled());
    object.Store(g_StandardItemDataEnabled, value);
}
