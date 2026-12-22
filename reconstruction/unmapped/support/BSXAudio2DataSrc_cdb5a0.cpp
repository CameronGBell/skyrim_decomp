// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcdb5a0 BSXAudio2DataSrc::dtor_impl_140BFF4B0
// CI hash: 0xcdb5a0 ??1BSXAudio2DataSrc@@UEAA@XZ
// Adapted bodies: none.
#include "BSXAudio2DataSrc_cdb5a0.h"

// Stop the stream, release shared or owned buffers and restore the base source state.
BSXAudio2DataSrc::~BSXAudio2DataSrc()
{
    BSXAudio2Context context(45);
    if (auto* current = stream) {
        long state;
        do {
            state = current->state;
// Clear active flags without losing concurrent updates.
        } while (_InterlockedCompareExchange(&current->state, state & ~0xEL, state) != state);
        current->BSXAudio2Stop();
        if (auto* held = stream) {
            stream = nullptr;
            held->BSXAudio2Release();
        }
    }
    if (!sharedCount) {
        if (primary) {
            BSXAudio2Buffer::operator delete(primary);
        } else {
            BSXAudio2Buffer::operator delete(fallback);
        }
    } else {
// Drop this source's shared buffer reference.
        _InterlockedDecrement(sharedCount);
    }
    BSXAudio2Buffer::operator delete(scratch);
    --g_bsxAudio2Count;
}
