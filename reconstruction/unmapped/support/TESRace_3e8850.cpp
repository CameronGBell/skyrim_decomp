// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: reconstructed from the pinned image. The face data layout and constructor follow the merged skyrim_shared/actors/TESRace_3e6980.h (MIT).
// Adapted bodies: FaceRelatedData::FaceRelatedData from that header, based on the merged Obj3eafe0 (CC0-1.0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3e8850 TESRace::AddFaceDetail
// CI hash: 0x3e8850 ?AddFaceDetail@TESRace@@QEAAXHPEAVBGSTextureSet@@@Z
#include "TESRace_3e8850.h"

// Adds a face detail texture set once, creating the list on first use.
void TESRace::AddFaceDetail(std::int32_t a_sex, BGSTextureSet* a_texture)
{
    if (!a_texture) {
        return;
    }

    FaceRelatedData* data = faceRelatedData[a_sex];
    if (!data) {
        data = new FaceRelatedData();
        faceRelatedData[a_sex] = data;
    }
    TextureSetList3e8850* textures = data->faceDetailsTextureSets;
    if (!textures) {
        textures = new TextureSetList3e8850;
        data->faceDetailsTextureSets = textures;
    }
    textures->AddUnique(a_texture);
}
