// Source exposure: mixed (names and body from the sibling momusdigital/f4_decomp@ac7151ed; community declarations; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: TESObjectLAND::Function2b2c60.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2b2c60 TESObjectLAND::Function2b2c60
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_6_f2.cpp:100
// Adapted bodies: TESObjectLAND::Function2b2c60 and the child lookup of GetAt, from the sibling file above, CC0-1.0
// center, manager, block, diffuse, noise, offset, i, node, material, cellX, cellY, scale: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// WrapToUnit, property, terrain, blend, a_value: GUESS(low); names chosen here
#include "TESObjectLAND_2b2c60.h"

// Moves a texture offset into the range from zero to one.
inline void WrapToUnit(float& a_value)
{
    while (a_value > 1.0f) {
        a_value -= 1.0f;
    }
    // NOTE: original a value that is not a number passes this test forever.
    while (!(a_value >= 0.0f)) {
        a_value += 1.0f;
    }
}

// Gives every quarter of the cell the distant land's textures until it has its own.
void TESObjectLAND::Function2b2c60()
{
    NiPoint3 center = g_zeroPoint331c458;
    center.x = (loadedData->cellX + 0.5f) * 4096.0f;
    center.y = (loadedData->cellY + 0.5f) * 4096.0f;
    BGSTerrainManager* manager =
        g_tes32303b8->GetWorldSpace() ? g_tes32303b8->GetWorldSpace()->Function30db20() : nullptr;
    BGSTerrainBlock* block = manager ? manager->GetChunkForPoint(center, false) : nullptr;
    NiSourceTexture* diffuse = block ? block->GetChunkMaterialTexture(0) : nullptr;
    NiSourceTexture* noise = static_cast<NiSourceTexture*>(Function511890());
    NiPoint2 offset = g_neutralInput331c658;
    for (int i = 0; i < 4; ++i) {
        NiNode* node = loadedData->mesh[i];
        if (!node || !manager) {
            continue;
        }
        BSShaderProperty* property = node->GetAt(0)->AsGeometry()->shaderProperty;
        if (!property) {
            continue;
        }
        BSLightingShaderMaterialLandscape* material = property->material;
        if (material->terrainOverlayTexture && material->terrainOverlayTexture != g_defaultTexture3336448) {
            continue;
        }
        material->terrainOverlayTexture = diffuse;
        if (noise) {
            material->terrainNoiseTexture = noise;
        } else {
            material->terrainNoiseTexture = g_defaultTexture3336448;
        }
        NiColorA blend = g_opaqueBlack20ceee0;
        switch (i) {
        case 0:
            offset = NiPoint2(0.0f, 0.0f);
            break;
        case 1:
            offset = NiPoint2(0.5f, 0.0f);
            break;
        case 2:
            offset = NiPoint2(0.0f, 0.5f);
            break;
        case 3:
            offset = NiPoint2(0.5f, 0.5f);
            break;
        }
        if (block) {
            BGSTerrainNode* terrain = block->node;
            float cellX = static_cast<float>(loadedData->cellX);
            float cellY = static_cast<float>(loadedData->cellY);
            float scale = 1.0f / terrain->GetLevel();
            blend.red = (cellX - terrain->baseCellX + offset.x) * scale;
            blend.green = (cellY - terrain->baseCellY + offset.y) * scale;
            WrapToUnit(blend.red);
            WrapToUnit(blend.green);
            material->landBlendParams = blend;
        }
    }
}
