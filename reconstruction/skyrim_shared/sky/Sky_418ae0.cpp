// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the merged units skyrim_shared/sky/Moon_40e8b0.h, Clouds_40d030 and Sky_4173f0.h, which name Fallout 4 and New Vegas sibling sources).
// Code origin: original reconstruction from the pinned image listing; the texture checks follow the merged skyrim_shared/sky/Sky_4173f0.h and Clouds_40d030.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x418ae0 Sky::Function418ae0
// Adapted bodies: HasFile and TESClimate::GetTexture from the merged skyrim_shared/sky/Sky_4173f0.h of this project (GetTexture adapted from momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:941, CC0-1.0)
#include "Sky_418ae0.h"

// Queues the paths of the textures that the sky draws with: the sun, the shadow of the moons, the clouds and the larger moon.
void Sky::Function418ae0(TextureQueue& a_textures)
{
    if (!unk2A8) {
        // NOTE: original also accepts the value behind the last mode, kTotal.
        if ((mode == Mode::kNone || mode == Mode::kInterior || mode == Mode::kTotal) && sun && currentClimate) {
            const TESTexture* texture = currentClimate->GetTexture(TESClimate::SkyObjects::kSun);
            if (HasFile(texture)) {
                // NOTE: original starts the path as the default folder and then puts the texture name in its place.
                BSFixedString path(texture->GetDefaultPath());
                path = texture->textureName.c_str();
                a_textures.Add(path);
            }
            texture = currentClimate->GetTexture(TESClimate::SkyObjects::kSunGlare);
            if (HasFile(texture)) {
                BSFixedString path(texture->GetDefaultPath());
                path = texture->textureName.c_str();
                a_textures.Add(path);
            }
        }
        if ((flags & kUnkFlag6) && sun && (mode == Mode::kSkyDomeOnly || mode == Mode::kFull)) {
            const TESTexture* texture = currentClimate->GetTexture(TESClimate::SkyObjects::kSun);
            if (HasFile(texture)) {
                BSFixedString path(texture->GetDefaultPath());
                path = texture->textureName.c_str();
                a_textures.Add(path);
            }
            texture = currentClimate->GetTexture(TESClimate::SkyObjects::kSunGlare);
            if (HasFile(texture)) {
                BSFixedString path(texture->GetDefaultPath());
                path = texture->textureName.c_str();
                a_textures.Add(path);
            }
        }
        a_textures.Add(kMoonShadowPath);
        if (clouds) {
            clouds->QueueTextures(this, a_textures);
        }
        if (masser) {
            masser->Function40e8b0(this, a_textures);
        }
    }
}
