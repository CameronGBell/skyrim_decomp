// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; 0xd7c3a0 adds no code: the merged unit already compiles it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd7d300 GFxMovieDefImpl_d7d300::`scalar deleting destructor'
// CI hash: 0xd7d300 ??_GGFxMovieDefImpl_d7d300@@UEAAPEAXI@Z
// 0xd7c3a0 GFxMovieDefImpl_d7d300::~GFxMovieDefImpl_d7d300
// CI hash: 0xd7c3a0 ??1GFxMovieDefImpl_d7d300@@UEAA@XZ
// Adapted bodies: 0xd7c3a0 is the inline destructor of the class of 0xd7d300, the body in the merged thirdparty/scaleform/GFxMovieDefImpl_d7d300.h, unchanged.
#include "GFxMovieDefImpl_d7d300.h"

// Emission helper, not compared: constructs GFxMovieDefImpl_d7d300 so the compiler emits its deleting destructor.
GFxMovieDefImpl_d7d300::GFxMovieDefImpl_d7d300() {}
