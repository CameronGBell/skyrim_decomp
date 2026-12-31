// Source exposure: mixed (the pinned image listing; community declarations and handle smart-pointer bodies through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x21edf0 Function21edf0
// Adapted bodies: none

#include "FreeFunction_21edf0.h"

// Updates or converts a lighting shader property on a_obj to facegen tint using the actor's tint color and part texture set.
std::uint32_t Function21edf0(Functor_21edf0* a_self, AVObject_21edf0* a_obj)
{
    Geometry_21edf0* const geom = a_obj->AsGeometry();
    if (geom) {
        ShaderProperty_21edf0* const prop = geom->shaderProp;
        if (prop && prop->GetRTTI() == &g_lightingShaderPropRTTI33d49d8) {
            const RefPtr_21edf0 ref(a_self->actorHandle);
            if (!ref) {
                return 0;
            }
            void* const actorBasePtr = ref->actorBase;
            if ((prop->flags & 0x200000u) > 0) {
                FacegenTintMaterial_21edf0* const mat = static_cast<FacegenTintMaterial_21edf0*>(prop->material);
                GetTintColor_3bfe40(actorBasePtr, &mat->tintColor, 0, 0, false);
                if (TextureSet_21edf0* const texSet = a_self->entries[a_self->index].texSet) {
                    mat->diffuseTexture = nullptr;
                    mat->OnLoadTextureSet(0, texSet->GetTextureSet_32d700(), true);
                    prop->SetupGeometry_1519430(geom);
                    prop->FinishSetupGeometry_15195d0(geom);
                }
            } else if ((prop->flags & 0x400u) > 0) {
                prop->SetMaterial_14e8000(prop->material, true);
                FacegenTintMaterial_21edf0 localMat;
                localMat.CopyMembers_15237e0(prop->material);
                if (TextureSet_21edf0* const texSet = a_self->entries[a_self->index].texSet) {
                    localMat.diffuseTexture = nullptr;
                    localMat.OnLoadTextureSet_1523d20(0, texSet->GetTextureSet_32d700(), true);
                }
                GetTintColor_3bfe40(actorBasePtr, &localMat.tintColor, 0, 0, false);
                prop->SetFlags_14e7ef0(10, false);
                prop->SetFlags_14e7ef0(21, true);
                prop->SetMaterial_14e8000(&localMat, true);
                prop->SetupGeometry_1519430(geom);
                prop->FinishSetupGeometry_15195d0(geom);
            }
        }
    }
    return 0;
}
