// Source exposure: mixed (the pinned image listing; through BehaviorFileLoader_be5c80.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe6440 BehaviorFileLoader::LoadSkeleton
// CI hash: 0xbe6440 ?LoadSkeleton@BehaviorFileLoader@@SA_NPEBDAEBVhkbProjectData@@AEAVhkbCharacter@@AEAVhkbAssetLoader@@@Z
// Adapted bodies: none.
#include "BehaviorFileLoader_be6440.h"

// Loads the skeleton that the character names; says whether there is one.
bool BehaviorFileLoader::LoadSkeleton(const char* a_folder, const hkbProjectData& a_project, hkbCharacter& a_character, hkbAssetLoader& a_loader)
{
    const hkbProjectStringData*   project = a_project.stringData;
    const hkbCharacterStringData* strings = a_character.setup._ptr->data->stringData;
    if (strings) {
        FilePath path;
        FilePathUtilities::Join(a_folder, GetText(project->characterPath), path);
        const char*        rigName = GetText(strings->rigName);
        const char*        folder = path.GetText();
        hkbCharacterSetup* setup = a_character.setup._ptr;
        setup->animationSkeleton = LoadSkeletonFile(folder, rigName, a_loader, a_character);
        return a_character.setup._ptr->animationSkeleton._ptr != nullptr;
    }
    return false;
}
