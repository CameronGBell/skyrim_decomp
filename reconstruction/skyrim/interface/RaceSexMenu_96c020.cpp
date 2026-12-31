// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; partial views of the game classes
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96c020 RaceSexMenu::Function96c020
// Adapted bodies: none
#include "RaceSexMenu_96c020.h"

// Reloads the face material from a texture set while keeping its tint texture, then sets the shader up again.
void RaceSexMenu::Function96c020(BGSTextureSet* a_textureSet)
{
    BSScrapArray<BGSHeadPart*> headParts;
    g_player3230778->GetActorBase()->GenerateFlattenedHeadPartArray(headParts);
    for (std::uint32_t i = 0; i < headParts._size; ++i) {
        BGSHeadPart* const part = headParts[i];
        if (part->type == BGSHeadPart::HeadPartType::kFace) {
            BSFaceGenNiNode* const faceNode = g_player3230778->GetFaceNodeSkinned();
            NiAVObject* const object = faceNode->GetBoneFromName(part->formEditorID, true);
            if (object) {
                BSTriShape* const shape = object->AsTriShape();
                if (shape) {
                    BSShaderProperty* const property = shape->shaderProperty;
                    if (property && property->GetRTTI() == &g_lightingShaderRtti33d49d8) {
                        BSLightingShaderMaterialFacegen* const material =
                            static_cast<BSLightingShaderMaterialFacegen*>(property->material);
                        if (material) {
                            material->diffuseTexture = nullptr;
                            NiPointer<NiSourceTexture> tintTexture = material->tintTexture;
                            BSTextureSet* const textureSet =
                                a_textureSet ? a_textureSet->Function32d700() : nullptr;
                            material->OnLoadTextureSet(0, textureSet, true);
                            material->tintTexture = tintTexture;
                            BSLightingShaderProperty* const lighting =
                                static_cast<BSLightingShaderProperty*>(property);
                            lighting->ValidateGeometryFlags(shape);
                            lighting->InitializeShader(shape);
                        }
                    }
                }
            }
            break;
        }
    }
}
