// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FloorComponents, a_input, a_out: GUESS(low); each input component is rounded separately.
// Valuecb1e40, Unlockcb1e40, Functioncb1e40: declared and labelled in bscore/Unlockcb1e40.h
#pragma once

#include "bscore/Unlockcb1e40.h"

Valuecb1e40* FloorComponents(const Valuecb1e40& a_input, Valuecb1e40* a_out);
