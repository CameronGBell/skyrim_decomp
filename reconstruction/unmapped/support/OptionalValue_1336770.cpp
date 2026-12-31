// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation through the merged header unmapped/support/CheckedOptional.h, labelled there).
// Code origin: adapted from the merged twin 0x12592c0 (unmapped/support/OptionalWord12592c0) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1336770 CheckedOptional<OptionalValue_1336770>::~CheckedOptional
// 0x1336c10 CheckedOptional<OptionalValue_1336c10>::~CheckedOptional
// 0x1336c30 CheckedOptional<OptionalValue_1336c30>::~CheckedOptional
// CI hash: 0x1336770 ??1?$CheckedOptional@UOptionalValue_1336770@@@@QEAA@XZ
// CI hash: 0x1336c10 ??1?$CheckedOptional@UOptionalValue_1336c10@@@@QEAA@XZ
// CI hash: 0x1336c30 ??1?$CheckedOptional@UOptionalValue_1336c30@@@@QEAA@XZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x12592c0 (unmapped/support/OptionalWord12592c0).
#include "OptionalValue_1336770.h"

// Each marks the value as absent; the value itself needs no clean-up.
template CheckedOptional<OptionalValue_1336770>::~CheckedOptional();  // compared: 0x1336770
template CheckedOptional<OptionalValue_1336c10>::~CheckedOptional();  // compared: 0x1336c10
template CheckedOptional<OptionalValue_1336c30>::~CheckedOptional();  // compared: 0x1336c30
