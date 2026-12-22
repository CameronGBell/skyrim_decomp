// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xcda120 BSXAudio2GameSound::Func14_140BFE130
// CI hash: 0xcda120 ?Func14_140BFE130@BSXAudio2GameSound@@QEAA_NXZ
// Adapted bodies: none.
#include "BSXAudio2GameSound_cda120.h"

// Test a sound or stream flag by its bit index.
static inline bool BSXAudio2GameSoundHasBit(unsigned flags, unsigned bit)
{
    return ((flags >> bit) & 1) != 0;
}

// Refresh the voice queue periodically and alternate buffers as stream reads finish.
bool BSXAudio2GameSound::Func14_140BFE130()
{
    const bool result = poll();
    const unsigned now = BSXAudio2GameSoundClock();
    if (now - checked >= 66) {
        checked = now;
        ops->refresh(this);
        BSXAudio2GameSoundState state;
        voice->ops->readState(voice, &state);
        queueDepth = static_cast<unsigned short>(state.queued);
        if (stream && !BSXAudio2GameSoundHasBit(stream->flags, 25) &&
            BSXAudio2GameSoundHasBit(flags, 5) && 0 == queueDepth) {
            flags &= ~0x80020u;
            cursor = 0;
        }
    }

    if (stream && BSXAudio2GameSoundHasBit(stream->flags, 25)) {
        if (BSXAudio2GameSoundHasBit(flags, 1)) {
            if (0x161 == *stream->format && 0 == started && position < stream->size) {
                auto* block = blocks[index];
                block->offset = position;
                if (stream->request(block)) {
                    started = BSXAudio2GameSoundClock();
                    flags &= ~2u;
                } else if (0 == queueDepth) {
                    ops->stop(this, true);
                }
            }
        } else if (0 != started && stream->ready()) {
            auto* block = blocks[index];
            index = (index - 1) & 1;
            position += block->length;
            submit(block);
            started = 0;
        }
    }
    return result;
}
