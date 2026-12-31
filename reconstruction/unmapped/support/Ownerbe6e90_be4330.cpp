// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and shared declarations through Ownerbe6e90_be6e90.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xbe4330 Ownerbe6e90::Clear
// CI hash: 0xbe4330 ?Clear@Ownerbe6e90@@QEAAX_N@Z
// Adapted bodies: none.
#include "Ownerbe6e90_be4330.h"

// Destroy all occupied entries and either release or reuse the backing nodes.
void Ownerbe6e90::Clear(bool a_release)
{
    while (count) {
        unk30->~EntryPair_be4330();
        ++unk30;
        if (unk30 >= unk08->entries + 32) {
            Function(a_release);
        }
        --count;
    }
    while (unk08) {
        Nodebe6e90* next = unk08->next200;
        if (unk08 == unk18) {
            unk28 = nullptr;
            unk10 = &unk08;
            unk18 = nullptr;
            unk30 = nullptr;
        } else {
            unk30 = next->entries;
        }
        if (a_release) {
            Release_ce3f90(unk08);
        } else {
            unk08->next200 = unk20;
            unk20 = unk08;
        }
        unk08 = next;
    }
    unk10 = &unk08;
    unk18 = nullptr;
    unk28 = nullptr;
    unk30 = nullptr;
    if (a_release) {
        while (unk20) {
            Nodebe6e90* next = unk20->next200;
            Release_ce3f90(unk20);
            unk20 = next;
        }
    }
}
