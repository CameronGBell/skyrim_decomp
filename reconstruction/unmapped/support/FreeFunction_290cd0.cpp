// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a multi-cell reference registration routine using a thread memory context guard and scrap array.
// Function290cd0, IsEligible_290cd0, CollectCells_290cd0, GetCoordinates_290cd0, GetFallbackCoord_290cd0, RegisterCell_290cd0, g_memContext_290cd0, Registry_290cd0, Cell_290cd0, Pos_290cd0, Ref_290cd0, MemContextGuard_290cd0, ScrapAlloc_290cd0, ArrayBase_290cd0, ScrapArray_290cd0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x290cd0 Function290cd0

#include "FreeFunction_290cd0.h"

// Registers each covered exterior cell coordinate for an eligible non-deleted reference.
void Function290cd0(Registry_290cd0* a_registry, Ref_290cd0* a_ref) {
    MemContextGuard_290cd0 guard(0x6Bu);
    if (!a_ref || !IsEligible_290cd0(a_ref) || a_ref->IsDeleted()) {
        return;
    }

    ScrapArray_290cd0 cells;
    CollectCells_290cd0(a_ref, &cells);

    std::uint32_t count = cells.size00;
    if (count != 0) {
        std::uint32_t formID = a_ref->formID14;
        std::uint32_t originCoord;
        if (a_ref->cell60) {
            std::int16_t x;
            std::int16_t y;
            GetCoordinates_290cd0(a_ref->cell60, &x, &y);
            originCoord = (static_cast<std::uint32_t>(static_cast<std::int32_t>(x)) << 16) |
                          static_cast<std::uint16_t>(y);
        } else {
            originCoord = GetFallbackCoord_290cd0(&a_ref->pos54);
        }

        for (std::uint32_t i = 0; i < count; ++i) {
            std::int16_t x;
            std::int16_t y;
            GetCoordinates_290cd0(cells.data08[i], &x, &y);
            std::uint32_t cellCoord =
                (static_cast<std::uint32_t>(static_cast<std::int32_t>(x)) << 16) |
                static_cast<std::uint16_t>(y);
            RegisterCell_290cd0(a_registry, formID, originCoord, cellCoord);
        }
    }
}
