// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; merged units; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: PtrMultiProdCons::Next, PtrMultiProdCons::GetPendingCount, ObjMultiProdCons::FreeObject and TESObjectCELL::HasWater, from the sibling lines below
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d20000_e_o2.cpp:1175 (GetPendingCount; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d20100.cpp:28 (Next; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d2ccf0.cpp:100 (FreeObject; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407d0000_1_f4.cpp:271 (HasWater; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x657930 Main::Function657930
#include "Main_657930.h"

// Updates the water for this frame, or resets it where there is none. Then it copies the textures that have come in
// since the last frame; a request whose texture is still loading goes back into the queue.
void Main::Function657930()
{
    if (g_autoWaterEnabled20b3730) {
        if (!g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->mapMenu) &&
            (TestBit(g_unk31def28, kHideWaterBit) || (g_tes32303b8->interiorCell && !g_tes32303b8->interiorCell->HasWater()))) {
            g_mode20d69d8 = 0;
            g_waterSystem21a05e8->unk010 = 0;
            g_waterSystem21a05e8->playerUnderwater = false;
            g_waterSystem21a05e8->Function52da20();
            g_waterSystem21a05e8->Function52d380();
        } else {
            g_cullingProcess3436048->portalGraphEntry->compoundFrustum.Prethread();

            ShadowSceneNode* const sceneNode = g_shadowSceneNode20d68b0;
            const bool             previous = sceneNode->disableLightUpdate;
            sceneNode->disableLightUpdate = true;
            g_waterSystem21a05e8->Update(g_cullingProcess3436048);
            sceneNode->disableLightUpdate = previous;

            const std::int32_t count = g_autoWater21a05e0->requests.Queued.GetPendingCount();
            for (std::int32_t i = 0; i < count; ++i) {
                WaterTextureRequest* const request = g_autoWater21a05e0->requests.Queued.Next();
                if (request->texture.IsLoaded()) {
                    NiPointer<NiTexture> loaded;
                    GetEntryObject_fd66f0(loaded, request->texture);
                    const NiPointer<NiSourceTexture> texture = static_cast<NiSourceTexture*>(loaded.get());
                    GetImageSpaceManager()->GetCopyShader()->SetTextures1540f30(texture->GetRendererTexture(), g_waterTexture33d3e60->GetRendererTexture(), 0);
                    GetImageSpaceManager()->GetCopyShader()->Function1540f70(request->unk14, request->unk08, request->unk0C, request->unk10, request->unk18, request->unk1C);
                    GetImageSpaceManager()->GetCopyShader()->Dispatch(0, 0);
                    g_autoWater21a05e0->requests.FreeObject(request);
                } else {
                    g_autoWater21a05e0->requests.Queued.Add(request);
                }
            }
        }
    }
}
