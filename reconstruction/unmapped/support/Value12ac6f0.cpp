// Source exposure: mixed (the pinned image listing; declarations of merged units, labelled there).
// Code origin: adapted from the merged twin 0x12592c0 (unmapped/support/OptionalWord12592c0) and written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12ac6f0 CheckedOptional<Value12ac6f0>::~CheckedOptional
// CI hash: 0x12ac6f0 ??1?$CheckedOptional@UValue12ac6f0@@@@QEAA@XZ
// 0x12cdb10 CheckedOptional<Value12cdb10>::~CheckedOptional
// CI hash: 0x12cdb10 ??1?$CheckedOptional@UValue12cdb10@@@@QEAA@XZ
// 0x13367e0 CheckedOptional<Value13367e0>::~CheckedOptional
// CI hash: 0x13367e0 ??1?$CheckedOptional@UValue13367e0@@@@QEAA@XZ
// 0x1336800 CheckedOptional<Value1336800>::~CheckedOptional
// CI hash: 0x1336800 ??1?$CheckedOptional@UValue1336800@@@@QEAA@XZ
// Adapted bodies: the compared bodies are adapted from the merged twin 0x12592c0 (unmapped/support/OptionalWord12592c0).
#include "Value12ac6f0.h"

// Clean-up of an optional value of kind 1: it is marked as absent; the value needs nothing else.
template CheckedOptional<Value12ac6f0>::~CheckedOptional();

// Clean-up of an optional value of kind 2: it is marked as absent; the value needs nothing else.
template CheckedOptional<Value12cdb10>::~CheckedOptional();

// Clean-up of an optional value of kind 3: it is marked as absent; the value needs nothing else.
template CheckedOptional<Value13367e0>::~CheckedOptional();

// Clean-up of an optional value of kind 4: it is marked as absent; the value needs nothing else.
template CheckedOptional<Value1336800>::~CheckedOptional();
