// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1529790 BSEffectShaderProperty::SaveBinary
// Adapted bodies: none.
#include "BSEffectShaderProperty_1529790.h"

// Save the base property, texture names and effect parameters in stream order.
void BSEffectShaderProperty::SaveBinary(BSEffectShaderPropertyStream& stream)
{
    BSEffectShaderPropertySaveBase(this, stream);
    BSEffectShaderPropertySaveTexture(stream, material->source);

    unsigned packed = material->flags | (material->lighting << 8);
    stream.output->Write(&packed, sizeof(packed));
    stream.output->Write(material->falloff, sizeof(material->falloff));
    material->color.Save(stream);

    stream.WriteFloat(material->intensity);
    stream.WriteFloat(material->scale);
    BSEffectShaderPropertySaveTexture(stream, material->grayscale);
}
