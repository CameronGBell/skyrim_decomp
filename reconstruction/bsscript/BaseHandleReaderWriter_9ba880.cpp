// Source exposure: mixed (local observations, cited community declarations, names from the 2013 linker map).
// Code origin: original reconstruction from the pinned image listing, with the declarations of the included headers.
// SPDX-License-Identifier: CC0-1.0
// 0x9ba880 SkyrimScript::BaseHandleReaderWriter::WriteHandle
// CI hash: 0x9ba880 ?WriteHandle@BaseHandleReaderWriter@SkyrimScript@@UEBA_NAEAVBSStorage@@_K@Z
// BaseHandleReaderWriter, WriteHandle, WriteFormID: from BaseHandleReaderWriter_9ba880.h; BSStorage, WriteValue: from bscore/BSStorage.h; GetFlags, GetLocalID, GetOwnerID and the Is functions: from bsscript/IObjectHandlePolicy.h; labelled there
// flags, localID, ownerID, a_value: GUESS(low)
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BaseHandleReaderWriter_9ba880.h"

#include "bscore/BSStorage.h"
#include "bsscript/IObjectHandlePolicy.h"

// noinline: own body at 0x9bb300; the image calls it out of line
template <>
BSStorageDefs::ErrorCode BSStorage::WriteValue(std::uint16_t a_value);

namespace SkyrimScript
{
    // Writes the flags, the number within the owner and the owner of a handle; for a handle of no known kind the last two are written as zero.
    // False when one of them could not be written.
    bool BaseHandleReaderWriter::WriteHandle(BSStorage& a_storage, VMHandle a_handle) const
    {
        const std::uint16_t flags = GetFlags(a_handle);
        std::uint16_t localID = 0;
        std::uint32_t ownerID = 0;
        // NOTE: original: a plain handle and the two flagged kinds are told apart, although both keep the two numbers in the same places.
        if (HandleIsAliasOrForm(a_handle)) {
            localID = GetLocalID(a_handle);
            ownerID = GetOwnerID(a_handle);
        } else if (HandleIsInventoryID(a_handle) || HandleIsActiveEffectID(a_handle)) {
            localID = GetLocalID(a_handle);
            ownerID = GetOwnerID(a_handle);
        }
        return a_storage.WriteValue(flags) == BSStorageDefs::ErrorCode::kNone &&
               a_storage.WriteValue(localID) == BSStorageDefs::ErrorCode::kNone &&
               WriteFormID(a_storage, ownerID);
    }
}
