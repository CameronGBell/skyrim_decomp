// Source exposure: mixed (the pinned image listing; through included header: community declarations, CrashLogger PDB names, type information of the image, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; array layout reused from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x73e7b0 Function73e7b0
// Adapted bodies: none
#include "FreeFunction_73e7b0.h"

void Function73e7b0(TintState_73e7b0* a_self, SaveBuffer_73e7b0* a_buf, Actor_73e7b0* a_actor)
{
    Race_73e7b0* race = a_actor->GetActorBase()->race;
    a_buf->SaveFormID(race, 0);
    if (a_self->overrideRace != nullptr) {
        race = a_self->overrideRace;
    }
    a_buf->SaveFormID(race, 0);
    a_buf->SaveFormID(a_actor->race, 0);

    const std::uint32_t isFemale = a_actor->GetActorBase()->IsFemale();
    a_buf->SaveDataEndian(&isFemale, 4, 4, 0);

    std::uint32_t count = a_self->tints.size();
    a_buf->SaveDataEndian(&count, 4, 4, 0);
    for (std::uint32_t i = 0; i < count; ++i) {
        TintAsset_73e7b0* const asset = race->GetTintAsset(a_actor->GetSex(), i);
        if (asset != nullptr) {
            const std::uint16_t idx = asset->index;
            a_buf->SaveDataEndian(&idx, 2, 2, 0);
            a_buf->SaveDataEndian(&a_self->tints[i]->color, 4, 4, 0);
            a_buf->SaveDataEndian(&a_self->tints[i]->alpha, 4, 4, 0);
        } else {
            const std::uint16_t badIdx = 0xFFFFu;
            const std::uint32_t badColor = 0xFFFFFFFFu;
            const float         badAlpha = FLT_MAX;
            a_buf->SaveDataEndian(&badIdx, 2, 2, 0);
            a_buf->SaveDataEndian(&badColor, 4, 4, 0);
            a_buf->SaveDataEndian(&badAlpha, 4, 4, 0);
        }
    }

    count = a_self->extraTints != nullptr ? a_self->extraTints->size() : 0u;
    a_buf->SaveDataEndian(&count, 4, 4, 0);
    for (std::uint32_t i = 0; i < count; ++i) {
        Race_73e7b0* const curRace = a_actor->race;
        TintAsset_73e7b0* const asset = curRace->GetTintAsset(a_actor->GetSex(), i);
        if (asset != nullptr) {
            const std::uint16_t idx = asset->index;
            a_buf->SaveDataEndian(&idx, 2, 2, 0);
            a_buf->SaveDataEndian(&(*a_self->extraTints)[i]->color, 4, 4, 0);
            a_buf->SaveDataEndian(&(*a_self->extraTints)[i]->alpha, 4, 4, 0);
        } else {
            const std::uint16_t badIdx = 0xFFFFu;
            const std::uint32_t badColor = 0xFFFFFFFFu;
            const float         badAlpha = FLT_MAX;
            a_buf->SaveDataEndian(&badIdx, 2, 2, 0);
            a_buf->SaveDataEndian(&badColor, 4, 4, 0);
            a_buf->SaveDataEndian(&badAlpha, 4, 4, 0);
        }
    }

    a_buf->SaveFormID(a_self->form20, 0);
}
