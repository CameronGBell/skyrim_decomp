// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obje66a90, Functione66a90, Fille66a90, Cachee66a90, Build, Draw, SetFills, SetIndices: GUESS(low) STANDIN; three fill slots and indexed draw.
// count, styles, mode, indices, size, cached, data, valid: GUESS(low) STANDIN; inferred from calls and offsets.
#pragma once

#include "FreeFunction_e03fe0.h"

struct Cachee66a90
{
    void* data;
    bool valid;
};

struct Fille66a90 : Fill_e03fe0
{
    // The dispatcher appears to forward the binding and transform to the selected builder.
    bool Build(FillBinding_e66a90*, Ctx_e03fe0*, float, Matrix2D_e03fe0*);  // 0xe05000
    unsigned char unk0c[0x2c];
};
static_assert(sizeof(Fille66a90) == 0x38, "fill stride");
static_assert(sizeof(FillBinding_e66a90) == 0x28, "info stride");

struct Obje66a90
{
    void Functione66a90(Ctx_e03fe0* ctx, Fille66a90* fills, unsigned numFills, unsigned base, unsigned vertices,
        float scale, Matrix2D_e03fe0* matrices, bool multi);

    unsigned count;
    unsigned styles[3];
    unsigned mode;
    void* indices;
    std::size_t size;
    std::size_t unk28;
    void* cached;
};
static_assert(offsetof(Obje66a90, cached) == 0x30, "cache offset");
