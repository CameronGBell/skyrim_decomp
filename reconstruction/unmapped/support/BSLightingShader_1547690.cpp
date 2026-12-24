// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1547690 BSLightingShader::sub_1412F1300
// CI hash: 0x1547690 ?sub_1412F1300@BSLightingShader@@QEAAXXZ
// Adapted bodies: none.
#include "BSLightingShader_1547690.h"

// Register the lighting variants in the required order and finalize the set.
void BSLightingShader::sub_1412F1300()
{
    BSLightingShader_buildingVariants_tls_0x9ec = true;

    BSLightingShader_addVariant(0x00000001);
    BSLightingShader_addVariant(0x00000201);
    BSLightingShader_addVariant(0x00000005);
    BSLightingShader_addVariant(0x00000007);
    BSLightingShader_addVariant(0x00008001);
    BSLightingShader_addVariant(0x09000005);
    BSLightingShader_addVariant(0x06000001);
    BSLightingShader_addVariant(0x06000003);
    BSLightingShader_addVariant(0x0C000001);
    BSLightingShader_addVariant(0x04000407);
    BSLightingShader_addVariant(0x08000001);
    BSLightingShader_addVariant(0x13000001);
    BSLightingShader_addVariant(0x09040005);
    BSLightingShader_addVariant(0x12040005);
    BSLightingShader_addVariant(0x0D040001);
    BSLightingShader_addVariant(0x0D048001);
    BSLightingShader_addVariant(0x0F040001);
    BSLightingShader_addVariant(0x0F048001);

    BSLightingShader_addVariant(0x00000405);
    BSLightingShader_addVariant(0x00000407);
    BSLightingShader_addVariant(0x00000801);
    BSLightingShader_addVariant(0x00000805);
    BSLightingShader_addVariant(0x00000807);
    BSLightingShader_addVariant(0x00000C01);
    BSLightingShader_addVariant(0x00000C05);
    BSLightingShader_addVariant(0x00000C07);
    BSLightingShader_addPair(0x00001001);
    BSLightingShader_addPair(0x00001801);
    BSLightingShader_addPair(0x00002001);
    BSLightingShader_addPair(0x00003001);
    BSLightingShader_addPair(0x00003801);

    BSLightingShader_addVariant(0x00010401);
    BSLightingShader_addPair(0x00010801);
    BSLightingShader_addPair(0x00012001);

    BSLightingShader_addPair(0x00020001);
    BSLightingShader_addPair(0x00020801);
    BSLightingShader_addPair(0x00021801);
    BSLightingShader_addPair(0x00023001);
    BSLightingShader_addPair(0x00030801);

    BSLightingShader_addPair(0x00200001);
    BSLightingShader_addPair(0x00200801);
    BSLightingShader_addPair(0x00201001);
    BSLightingShader_addPair(0x00201801);
    BSLightingShader_addPair(0x00202001);
    BSLightingShader_addPair(0x00203001);
    BSLightingShader_addPair(0x00210001);
    BSLightingShader_addPair(0x00220001);
    BSLightingShader_addPair(0x00223001);

    BSLightingShader_addPair(0x00400001);
    BSLightingShader_addPair(0x00400801);
    BSLightingShader_addPair(0x00401001);
    BSLightingShader_addPair(0x00402001);
    BSLightingShader_addPair(0x00410001);

    BSLightingShader_addPair(0x00600001);
    BSLightingShader_addPair(0x00800001);
    BSLightingShader_addPair(0x00800807);

    BSLightingShader_addPair(0x00A00001);
    BSLightingShader_addVariant(0x00A00801);
    BSLightingShader_addVariant(0x00A00805);
    BSLightingShader_addVariant(0x00A00807);
    BSLightingShader_addVariant(0x00A00C01);
    BSLightingShader_addVariant(0x00A00C07);

    BSLightingShader_addPair(0x00C00001);
    BSLightingShader_addPair(0x00C00801);
    BSLightingShader_addPair(0x00C20001);

    BSLightingShader_addPair(0x01600001);
    BSLightingShader_addPair(0x01600801);
    BSLightingShader_addPair(0x01601001);
    BSLightingShader_addPair(0x01602001);
    BSLightingShader_addPair(0x01603001);

    BSLightingShader_addPair(0x01800001);
    BSLightingShader_addPair(0x01800801);
    BSLightingShader_addPair(0x01810801);

    BSLightingShader_addVariant(0x01A00001);
    BSLightingShader_addVariant(0x01A10001);
    BSLightingShader_addPair(0x01C10001);
    BSLightingShader_addVariant(0x01E00001);
    BSLightingShader_addVariant(0x01E10001);

    BSLightingShader_addVariant(0x02000001);
    BSLightingShader_addPair(0x02000801);
    BSLightingShader_addVariant(0x02400005);

    BSLightingShader_finishVariants();
}
