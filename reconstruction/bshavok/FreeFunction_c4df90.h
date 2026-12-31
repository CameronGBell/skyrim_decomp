// Source exposure: mixed (the pinned image listing; through bshavok/FreeFunction_c4de70.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadKnots, a_data, a_lastPoint, a_degree, a_time, a_frame, a_knots: GUESS(low); as in bshavok/FreeFunction_c4de70.h
// FindSpan, ReadWordAndAdvance, ReadByteAndAdvance, value, low, high, mid, lastPoint, degree, lastKnot, span, i: GUESS(low)
#pragma once

#include "FreeFunction_c4de70.h"

// The same declaration as in the header of the caller, so that the two are checked against each other.
std::int32_t ReadKnots(const std::uint8_t*& a_data, std::int32_t& a_lastPoint, std::int32_t& a_degree, std::uint8_t a_time, float a_frame, float* a_knots);  // compared: 0xc4df90
