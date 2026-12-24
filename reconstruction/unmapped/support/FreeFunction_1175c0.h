// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1175c0, Element1175c0, storage, Vector1175c0, first, last, limit, destroy1175c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <memory>

struct Element1175c0 {
    std::uint64_t storage[2];
};

struct Vector1175c0 {
    Element1175c0* first;
    Element1175c0* last;
    Element1175c0* limit;
};

extern "C" void destroy1175c0(Element1175c0*, Element1175c0*);

void Function1175c0(Vector1175c0* vector);
