// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkbAssetLoader_b2c290.h and FreeFunction_546910.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xbe5c80 BehaviorFileLoader::LoadCharacter
// CI hash: 0xbe5c80 ?LoadCharacter@BehaviorFileLoader@@SAXPEBDAEBVhkbProjectData@@AEAVhkbCharacter@@AEAVhkbAssetLoader@@@Z
// Adapted bodies: none.
#include "BehaviorFileLoader_be5c80.h"

// Loads the first character file of a project, then the character's animations.
void BehaviorFileLoader::LoadCharacter(const char* a_folder, const hkbProjectData& a_project, hkbCharacter& a_character, hkbAssetLoader& a_loader)
{
    const hkbProjectStringData* project = a_project.stringData;
    FilePath                    path;
    FilePathUtilities::Join(a_folder, GetText(project->characterPath), path);
    if (project->characterFilenames._size >= 1) {
        hkReferencedObject* data = a_loader.Load(path.GetText(), GetText(project->characterFilenames[0]), g_characterDataClass);
        if (data) {
            hkbCharacterSetup* setup = new hkbCharacterSetup();
            setup->SetData(data);
            data->removeReference();
            a_character.setup = setup;
            setup->removeReference();
            a_character.setup._ptr->LoadAnimations(a_loader, GetText(project->animationPath));
        }
    }
}
