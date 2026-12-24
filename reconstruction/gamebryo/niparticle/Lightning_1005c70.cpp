// CI hash: 0x1005c70 ??8Lightning@BSProceduralGeometry@@QEBA_NAEBV01@@Z
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names from the CrashLogger PDB.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the default floating-point model adds unordered checks the comparisons do not have.
// Adapted bodies: none.
// 0x1005c70 BSProceduralGeometry::Lightning::operator==
#include "Lightning_1005c70.h"

// Whether two shapes have the same settings.
bool BSProceduralGeometry::Lightning::operator==(const Lightning& a_other) const
{
    if (unk00 == a_other.unk00 && unk04 == a_other.unk04 && unk08 == a_other.unk08 && unk0C == a_other.unk0C &&
        unk10 == a_other.unk10 && unk18 == a_other.unk18 && unk19 == a_other.unk19)
    {
        return true;
    }
    return false;
}
