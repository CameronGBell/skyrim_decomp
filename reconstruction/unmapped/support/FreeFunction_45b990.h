// Source exposure: mixed (pinned image listing, community declarations through TESFile.h and the New Vegas sibling reference through ByteOrder.h).
// Code origin: original reconstruction using this project's file and byte-order helpers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ReadUntaggedRecord, a_result, a_file: GUESS(low); based on the subrecord length and the final one-byte field
#pragma once

#include "FreeFunction_45b8b0.h"

void ReadUntaggedRecord(TaggedRecord45b8b0& a_result, TESFile& a_file);
