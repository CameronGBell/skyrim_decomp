// Source exposure: mixed (pinned image and community, sibling and CrashLogger PDB declarations through shared headers).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbdf110 Objbdf110::Functionbdf110
// Adapted bodies: none
// CI hash: 0xbdf110 ?Functionbdf110@Objbdf110@@SAXPEBDAEBUCharacter@1@AEAUEntries@1@@Z
#include "Objbdf110.h"

// Build the animation resource identifiers when all the per-clip arrays agree.
void Objbdf110::Functionbdf110(const char* folder, const Character& character, Entries& entries)
{
    const auto* setup = character.setup;
    const auto* strings = setup && setup->data ? setup->data->strings : nullptr;
    const auto* project = character.project ? character.project->data : nullptr;
    if (!strings || !project) {
        return;
    }
    FilePath base;
    FilePathUtilities::Join(folder, GetText(project->animationPath), base);
    const int count = strings->animationNames._size;
    if (count < 0 || (strings->animationFilenames._size && entries.count != strings->animationFilenames._size) || entries.count != count) {
        return;
    }
    for (unsigned i = 0; i < entries.count; ++i) {
        FilePath file;
        if (const char* name = GetText(strings->animationNames._data[static_cast<int>(i)])) {
            FilePathUtilities::Join(base.GetText(), name, file);
        } else if (strings->animationFilenames._size) {
            FilePathUtilities::Join(base.GetText(), GetText(strings->animationFilenames._data[static_cast<int>(i)]), file);
        }
        FilePathUtilities::NormPath(file.GetText(), file, true);
        // The long-length case assumes the path buffer is populated.
        unsigned index = Length(file) - 1;
        if (file.pString && index < Length(file)) {
            // literal: OBSERVED; final character of the animation file extension
            file.pString[index] = 'x';
        }
        PathContext context(file.GetText());
        entries.Data()[i].id = ResourceID(context.name);
    }
}
