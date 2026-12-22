// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5bd510 ActiveEffect::ApplySoundEffects
// CI hash: 0x5bd510 ?ApplySoundEffects@ActiveEffect@@QEAAXXZ
// Adapted bodies: none.
#include "ActiveEffect_5bd510.h"

// Play the effect sound at its target and retain the handle for looping playback.
void ActiveEffect::ApplySoundEffects()
{
    unsigned id = effect->setting->soundId(5);
    Sound5BD510Handle handle;
    handle.state = 0;
    if (!id || !target || source->methods->kind(source) == 4) {
        return;
    }

    handle.id = ~0u;
    handle.active = false;
    auto* emitter = target->emitter();
    bool loop = (effect->setting->flags & 0x1000) != 0;
    if (emitter) {
        handle = emitter->playSound(id, loop, 0x11 + (unsigned(loop) << 11), false);
    } else if (auto* object = target->methods->object(target)) {
        unsigned flags = 0x11 | (unsigned(loop) << 11);
        Sound5BD510Handle local{ ~0u, false, 0 };
        Sound5BD510Manager::get()->build(local, id, flags);
        local.position(object->x, object->y, object->z);
        local.play();
    }

    if (loop) {
        if (current.valid()) {
            current.stop();
            current.reset();
        }
        current = handle;
    }
}
