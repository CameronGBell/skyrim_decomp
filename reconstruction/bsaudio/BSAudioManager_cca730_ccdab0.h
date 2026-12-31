// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger names, community declarations, sibling sources and sibling symbol map through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// g_pendingMessages, g_audioLock3273958, kAudioMemoryContext, context, message, stop, queue, pending, status: GUESS(low)
#pragma once

#include "BSAudioManager_cca730.h"
#include "bscore/BSSpinLock.h"

extern SoundMessageList_cca730 g_pendingMessages;
extern BSSpinLock g_audioLock3273958;
constexpr std::uint32_t kAudioMemoryContext = 0x2C;
