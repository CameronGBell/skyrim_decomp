// Source exposure: mixed (the pinned image listing; CrashLogger PDB name TESWorldSpace::GetParentWorld).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x215ae0 FormatMemoryUsage_215ae0
// Adapted bodies: none.
#include "FreeFunction_215ae0.h"

namespace {

// Resolves the worldspace memory budget when the alternate budget flag is not set.
std::uint32_t GetWorldMemoryBudget_215ae0()
{
    std::uint32_t budget = g_defaultBudget_215ae0;
    if (g_tes_215ae0->interiorCell == nullptr) {
        TESWorldSpace_215ae0* world = g_tes_215ae0->GetWorldSpace();
        while (world != nullptr && world->GetParentWorld(1) != nullptr) {
            world = world->GetParentWorld(1);
        }
        if (world != nullptr) {
            budget -= (world->formID == 0x3C) ? g_tamrielReserve_215ae0 : g_otherWorldReserve_215ae0;
        }
    }
    return budget;
}

}  // namespace

// Computes the effective memory budget and formats usage percentage, scaled size, and budget in MB.
void FormatMemoryUsage_215ae0(float a_bytes, BSString_215ae0* a_out, bool a_useAltBudget)
{
    float budgetFloat;
    if (a_useAltBudget) {
        budgetFloat = static_cast<float>(g_altBudget_215ae0);
    } else {
        budgetFloat = static_cast<float>(GetWorldMemoryBudget_215ae0());
    }
    const double budgetMB = static_cast<double>(budgetFloat / 1048576.0f);
    const double percent = static_cast<double>((a_bytes * 100.0f) / budgetFloat);

    if (a_bytes > 1048576.0f) {
        a_out->Format(kFmtMB_215ae0, percent, static_cast<double>(a_bytes / 1048576.0f), budgetMB);
    } else if (a_bytes > 1024.0f) {
        a_out->Format(kFmtKB_215ae0, percent, static_cast<double>(a_bytes / 1024.0f), budgetMB);
    } else {
        a_out->Format(kFmtBytes_215ae0, percent, static_cast<double>(a_bytes), budgetMB);
    }
}
