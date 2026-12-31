// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction from the pinned image listing. The array element and member share a writer in this change.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objc70340, Object, Array: GUESS(low) STANDIN; a member handle returning the writer's counted object and array types.
// hkDataObjectMember, DataObject_c70790, Arrayc70340: from the included headers, labelled there.
#pragma once

#include "Objc6ffb0.h"

struct Objc70340 : hkDataObjectMember
{
    DataObject_c70790 Object() const; // 0xc5ac60
    Arrayc70340 Array() const;        // 0xc5ac30
};
