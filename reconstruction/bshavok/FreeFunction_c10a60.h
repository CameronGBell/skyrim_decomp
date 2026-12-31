// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// RemoveEndPointPair, a_axis, a_first, a_second, points, out, stop: GUESS(low); the two positions and element width suggest an axis and its paired end points
// hkp3AxisSweep, hkpBpAxis, endPoints: from bshavok/hkpBpAxis_c11fc0.h, labelled there
#pragma once

#include "bshavok/hkpBpAxis_c11fc0.h"

void RemoveEndPointPair(hkp3AxisSweep::hkpBpAxis& a_axis, int a_first, int a_second);
