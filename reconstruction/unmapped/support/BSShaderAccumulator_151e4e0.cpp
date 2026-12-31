// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x151e4e0 BSShaderAccumulator::FinishAccumulatingAppendLitPasses
// CI hash: 0x151e4e0 ?FinishAccumulatingAppendLitPasses@BSShaderAccumulator@@QEAA_NPEAUBSShaderLitGeometry@@PEAUBSShaderLitProperty@@PEAX@Z
// Adapted bodies: none.
#include "BSShaderAccumulator_151e4e0.h"

// Route lit passes by group and append any secondary passes using the original material mode.
bool BSShaderAccumulator::FinishAccumulatingAppendLitPasses(
    BSShaderLitGeometry* geometry, BSShaderLitProperty* property, void* context)
{
    const auto flags = property->flags;
    if (((flags & 0x4000000) > 0 || (flags & 0x8000000) > 0) && !allowSpecial) {
        if (!allowFlagged || (flags & 0x100000000ULL) <= 0 || (flags & 0x40000) <= 0 ||
            !geometry->state || !(geometry->state->flags & 1)) {
            return true;
        }
    }
    if (filterType && property->methods->type(property) == g_bsShaderExcludedType) {
        return true;
    }

    auto* group = geometry->methods->getGroup(geometry);
    unsigned char mode = 0;
    if (group && property->material) {
        mode = property->material->mode;
    }

    auto** passes = property->methods->passes(property, geometry, passFlags, this);
    if (!passes || !*passes) {
        return true;
    }

    for (auto* pass = *passes; pass; pass = pass->next) {
        if (!pass->technique) {
            continue;
        }

        switch (pass->group) {
        case 1: {
            queue->AppendSpecial(pass, context);
            break;
        }
        case 2: {
            if (allowSpecial) {
                queue->Append(pass, 3, true);
            }
            break;
        }
        case 3: {
            queue->Append(pass, 4, false);
            break;
        }
        case 4: {
            queue->Append(pass, 5, false);
            break;
        }
        case 5: {
            queue->Append(pass, 6, false);
            break;
        }
        case 6: {
            queue->Append(pass, 0, false);
            break;
        }
        case 7: {
            queue->Append(pass, 1, false);
            break;
        }
        case 9: {
            queue->Append(pass, 7, false);
            break;
        }
        case 11: {
            queue->Append(pass, 9, false);
            break;
        }
        case 13: {
            queue->Append(pass, 10, false);
            break;
        }
        case 14: {
            queue->Append(pass, 11, false);
            break;
        }
        case 15: {
            queue->Append(pass, 8, false);
            break;
        }
        case 16: {
            queue->Append(pass, 12, false);
            break;
        }
        case 17: {
            queue->Append(pass, 13, false);
            break;
        }
        case 18: {
            queue->Append(pass, 13, true);
            break;
        }
        default: {
            queue->AppendDefault(pass, pass->technique);
            break;
        }
        }
    }

    if (group && group->secondary) {
        auto* secondary = group->secondary;
        secondary->material->mode = mode;
        auto** extra = secondary->methods->passes(secondary, geometry, passFlags, this);
        if (extra) {
            for (auto* pass = *extra; pass; pass = pass->next) {
                pass->group = 12;
                queue->Append(pass, 2, true);
            }
        }
    }
    return true;
}
