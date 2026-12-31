// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ScrapArena::~ScrapArena and ScrapArena::PopFront, from the twin 0x51dfb0 (leaves/ObjectArenaDtor_01.cpp)
// 0x551570 BufferedArena551570::~BufferedArena551570
// CI hash: 0x551570 ??1BufferedArena551570@@QEAA@XZ
#include "BufferedArena551570.h"

// Gives the scratch buffer back first and then the arena.
BufferedArena551570::~BufferedArena551570()
{
}
