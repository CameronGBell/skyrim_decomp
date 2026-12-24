// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSLightingShader, BSLightingShader::sub_1412F1300: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShader_buildingVariants_tls_0x9ec, BSLightingShader_addVariant, BSLightingShader_finishVariants, BSLightingShader_addPair, key: GUESS(low)
#pragma once

extern __declspec(thread) bool BSLightingShader_buildingVariants_tls_0x9ec;

class BSLightingShader
{
public:
    void sub_1412F1300();

private:
    void BSLightingShader_addVariant(unsigned key);
    void BSLightingShader_finishVariants();

// Paired variants differ only in the 0x400 feature bit.
    void BSLightingShader_addPair(unsigned key)
    {
        BSLightingShader_addVariant(key);
        BSLightingShader_addVariant(key | 0x400);
    }
};
