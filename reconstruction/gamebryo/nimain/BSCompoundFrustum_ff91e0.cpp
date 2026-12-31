// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xff91e0 clear_entries_range_a_ff91e0
// Adapted bodies: none
#include "BSCompoundFrustum_ff91e0.h"

// Implements clear_entries_range_a_ff91e0 matching the pinned binary behavior.
template <typename T>
static inline const T& min_ref(const T& left, const T& right) {
    return (right < left) ? right : left;
}

// clear_entries_range_a_ff91e0: GUESS(low)
// Writes the view frustum's active plane state to the first output slot, then
// copies the active plane flags of the first min(freePlane, planes._size)
// stored plane entries into the remaining output slots.
extern "C" void clear_entries_range_a_ff91e0(BSCompoundFrustum* frustum, unsigned int* dest) {
    dest[0] = static_cast<unsigned int>(frustum->viewFrustum.activePlanes);
    unsigned int* end = dest + min_ref(frustum->freePlane, frustum->planes._size);
    NiFrustumPlanes* src = frustum->planes._data;
    unsigned int* out = dest;
    if (out != end) {
        do {
            *++out = static_cast<unsigned int>(src->activePlanes);
            ++src;
        } while (out != end);
    }
}
