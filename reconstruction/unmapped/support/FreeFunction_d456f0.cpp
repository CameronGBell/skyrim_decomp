// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd456f0 Functiond456f0
#include "FreeFunction_d456f0.h"

#include <new>

// Allocates an empty movie data definition, movie definition, and movie instance for a_level, attaches it to a_self, and returns the instance.
MovieObj_d456f0* Functiond456f0(MovieRoot_d456f0* a_self, LoadStates_d456f0* a_states, std::int32_t a_level)
{
    ResourceKey_d456f0 key;
    // literal: OBSERVED; empty string
    CreateKey_d456f0(&key, "", nullptr, nullptr, nullptr, nullptr);

    Heap_d456f0* const heap = a_self->heap38;
    void* const        dataMem = (heap != nullptr ? heap : g_globalHeap_d456f0)->Alloc(0x48, 0);
    // literal: OBSERVED; empty string
    RefGuard_d456f0<DataDef_d456f0> dataDef(dataMem != nullptr ? ConstructDataDef_d456f0(dataMem, &key, 0, "", heap, false, nullptr) : nullptr);
    if (dataDef.ptr00 == nullptr) {
        return nullptr;
    }

    FinishLoading_d456f0(dataDef.ptr00->loadState40);
    SetRelativePath_d456f0(a_states, dataDef.ptr00);

    void* const      defMem = a_self->heap38->Alloc(0x40, 0);
    MovieDef_d456f0* movieDef = nullptr;
    if (defMem != nullptr) {
        void* const delegateState = a_self->context140->field28;
        movieDef = new (defMem) MovieDef_d456f0(
            dataDef.ptr00,
            a_states->field10,
            a_states->field68,
            0,
            delegateState,
            a_self->heap38,
            true,
            nullptr);
    }
    if (movieDef == nullptr) {
        return nullptr;
    }

    void* const            movieMem = a_self->heap38->Alloc(0x350, 0);
    MovieObj_d456f0* const movie = movieMem != nullptr
        ? ConstructMovieObj_d456f0(movieMem, dataDef.ptr00, movieDef, a_self, nullptr, ResourceId_d456f0{ 0x40000 }, true)
        : nullptr;

    InitMovieLevel_d456f0(movie, a_level);
    AttachMovieLevel_d456f0(a_self, a_level, movie);
    ReleaseResource_d456f0(movieDef);
    return movie;
}
