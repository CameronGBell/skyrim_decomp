// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community, CrashLogger, sibling symbol map and sibling declarations through shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Slot00, Slot01, Slot02, GetObject, AppendObject, a_items, replacement: GUESS(low)
// DataObjectResolver_c70790, DataObjectWriter_c70790, Resolve, a_object: declared and labelled in DataObjectWriter_c70790.h
#pragma once

#include "DataObjectWriter_c70790.h"

class DataObjectResolver_c70790
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual DataObject_c70790 GetObject(const DataObject_c70790& a_object);
};
