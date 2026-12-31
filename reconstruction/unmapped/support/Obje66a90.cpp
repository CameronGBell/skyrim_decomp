// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh-root-includes.json
// 0xe66a90 Obje66a90::Functione66a90
// Adapted bodies: none
// CI hash: 0xe66a90 ?Functione66a90@Obje66a90@@QEAAXPEAUCtx_e03fe0@@PEAUFille66a90@@IIIMPEAUMatrix2D_e03fe0@@_N@Z
#include "Obje66a90.h"

// The caller supplies at most three styles. With fills present the single index must be valid.
// Multiple fills may use a missing index only without a matrix table. The renderer consumes local bindings during the call.
void Obje66a90::Functione66a90(Ctx_e03fe0* ctx, Fille66a90* fills, unsigned numFills, unsigned base,
    unsigned vertices, float scale, Matrix2D_e03fe0* matrices, bool multi)
{
    auto* renderer = ctx->holder68->renderer18;
    if (size > 0) {
        if (multi) {
            FillBinding_e66a90 info[3];
            FillBinding_e66a90* textures[3];
            for (unsigned i = 0; i < 3; ++i) {
                textures[i] = nullptr;
            }
            if (numFills) {
                for (unsigned i = 0; i < count; ++i) {
                    auto* matrix = matrices ? &matrices[styles[i]] : nullptr;
                    if (styles[i] != ~0u && fills[styles[i]].Build(&info[i], ctx, scale, matrix)) {
                        textures[i] = &info[i];
                    }
                }
            }
            renderer->SetFills(mode, textures[0], textures[1], textures[2]);
        } else if (numFills) {
            Functione03fe0(&fills[styles[0]], ctx, scale, matrices ? &matrices[styles[0]] : nullptr);
        }
        Cachee66a90 cache{&cached, false};
        renderer->SetIndices(indices, static_cast<unsigned>(size), 1, &cache);
        renderer->Draw(base, 0, vertices, 0, static_cast<unsigned>(size / 3));
    }
}
