// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xdf7780 Functiondf7780
// Adapted bodies: none.
#include "FreeFunction_df7780.h"

// Constructs Derived_df7780 in place, resolves nine references from a_loader, and assigns them.
Derived_df7780* Functiondf7780(Derived_df7780& a_self, Loader_df7780* a_loader)
{
    Derived_df7780* const obj = ::new (&a_self) Derived_df7780();
    RefObj_df7780*        out[9];
    for (std::size_t i = 0u; i < 9u; ++i) {
        out[i] = nullptr;
    }
    a_loader->ResolveBatch(out, g_names_1a3c2c8, 9u);
    obj->ptr10.SetRaw(out[0]);
    obj->ptr18.SetRaw(out[1]);
    obj->ptr20.SetRaw(out[2]);
    obj->ptr28.SetRaw(out[3]);
    obj->ptr30.SetRaw(out[4]);
    obj->ptr38.SetRaw(out[5]);
    obj->ptr40.SetRaw(out[6]);
    obj->ptr48.SetRaw(out[7]);
    obj->ptr50.SetRaw(out[8]);
    return obj;
}
