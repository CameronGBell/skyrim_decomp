// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xab3580 hkStackTracerImpl::Close
// CI hash: 0xab3580 ?Close@hkStackTracerImpl@@QEAAXXZ
// Adapted bodies: none
#include "hkStackTracerImpl_ab3580.h"

// Forgets the library functions and lets both libraries go.
void hkStackTracerImpl::Close()
{
    if (library) {
        cleanUp(GetCurrentProcess());
        unk18 = nullptr;
        unk20 = nullptr;
        unk28 = nullptr;
        unk30 = nullptr;
        unk38 = nullptr;
        unk40 = nullptr;
        unk48 = nullptr;
        unk50 = nullptr;
        unk58 = nullptr;
        cleanUp = nullptr;
        unk68 = nullptr;
        FreeLibrary(otherLibrary);
        FreeLibrary(library);
        library = nullptr;
    }
}
