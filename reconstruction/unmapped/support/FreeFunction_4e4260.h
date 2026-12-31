// Source exposure: mixed (the pinned image listing and the New Vegas sibling reference through bscore/ByteOrder.h).
// Code origin: original reconstruction using this project's byte-order helper.
// SPDX-License-Identifier: CC0-1.0
// WriteValue4e4260, a_writer, a_value: GUESS(low); size follows the write, original type and signedness unknown
#pragma once

#include "RecordWriter4e4260.h"

bool WriteValue4e4260(RecordWriter4e4260& a_writer, std::uint16_t a_value);
