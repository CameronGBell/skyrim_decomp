// Source exposure: mixed (community declarations through bsscaleform/GMemoryHeap.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; includes bsscaleform/GMemoryHeap.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0xe05f90 Functione05f90
// Adapted bodies: none
// GMemoryHeap: from bsscaleform/GMemoryHeap.h, labelled there
#include "FreeFunction_e05f90.h"

// Reads a Scaleform SWF line style (including DefineShape4 flags, miter limit, and optional fill style).
void Functione05f90(LineStyle_e05f90* a_self, Loader_e05f90* a_loader, std::int32_t a_tagType)
{
    a_self->width08 = a_loader->ReadU16_d4faa0();

    std::uint16_t styleFlags = 0u;
    if (a_tagType == 0x53) {
        styleFlags = a_loader->ReadU16_d4faa0();
        a_self->styleFlags18 = styleFlags;
        if ((styleFlags & 0x20u) != 0u) {
            a_self->miterSize1C = static_cast<float>(a_loader->ReadU16_d4faa0()) * (1.0f / 256.0f);
        }
    }

    if ((styleFlags & 0x08u) != 0u) {
        FillStyle_e05f90 fallback;
        void* const      storage = a_loader->movieDef38->heap38->Alloc(sizeof(FillStyle_e05f90), 0u);
        FillStyle_e05f90* const complexFill = storage ? new (storage) FillStyle_e05f90() : nullptr;
        a_self->complexFill10 = complexFill;

        FillStyle_e05f90* const fill = complexFill ? complexFill : &fallback;
        fill->Read_e05a40(a_loader, a_tagType);
        if (fill->type00 == 0u) {
            a_self->color0C = fill->color08;
        } else if ((fill->type00 & 0x10u) != 0u && fill->gradient08 && fill->gradient08->count12 > 0u) {
            a_self->color0C = fill->gradient08->records18[0].color04;
        }
        fallback.Release();
    } else {
        a_loader->ReadColor_df97a0(&a_self->color0C, a_tagType);
    }
}
