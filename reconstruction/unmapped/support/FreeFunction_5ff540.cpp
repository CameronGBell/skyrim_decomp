// Source exposure: mixed (the pinned image listing; the image's RTTI; declarations of the merged units the header names).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x5ff540 Function5ff540
// CI hash: 0x5ff540 ?Function5ff540@@YAPEAUContentFile5ff540@@PEBDPEAX@Z
// Adapted bodies: none; the operator new of the header is named there
#include "FreeFunction_5ff540.h"

// Opens the file a_path below the mod folder, when the installed content allows it and the file exists; returns null otherwise.
ContentFile5ff540* Function5ff540(const char* a_path, void* a_owner)
{
    FilePath path(a_path);
    FilePathUtilities::NormPath(path.QString(), path, false);
    path.MakeLower();
    const char* const modFolder = Function15999d0()->modFolder;
    path.Format(g_joinFormat17f6b9c, modFolder, path.QString());

    const std::int32_t result = g_installedContent3210eb0->Function609510(path.QString());
    if ((result != 0 && result != 7) || !Functionec0c30(path.QString())) {
        return nullptr;
    }
    ContentFile5ff540* const file = new ContentFile5ff540(path, a_owner);
    if (!file->storage.IsGood()) {
        delete file;
        return nullptr;
    }
    return file;
}
