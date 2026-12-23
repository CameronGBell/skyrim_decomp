// Source exposure: mixed (sibling-derived list declaration; names from other units; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing; list copy declared after the unit of 0x258d90.
// SPDX-License-Identifier: CC0-1.0
// 0x257b20 TESRegionObject::TESRegionObject
// CI hash: 0x257b20 ??0TESRegionObject@@QEAA@AEBV0@@Z
// Adapted bodies: none
#include "TESRegionObject_257b20.h"

// Copies every setting, gives this object its own copy of the child list and keeps the same parent.
TESRegionObject::TESRegionObject(const TESRegionObject& a_other)
{
    parentForm = a_other.parentForm;
    unk10 = a_other.unk10;
    unk14 = a_other.unk14;
    minimum = a_other.minimum;
    maximum = a_other.maximum;
    parentRadius = a_other.parentRadius;
    generateNearRadius = a_other.generateNearRadius;
    unk1C = a_other.unk1C;
    unk20 = a_other.unk20;
    unk24 = a_other.unk24;
    unk28 = a_other.unk28;
    unk2C = a_other.unk2C;
    unk17 = a_other.unk17;
    unk38 = a_other.unk38;
    unk30 = a_other.unk30;
    unk32 = a_other.unk32;
    unk34 = a_other.unk34;
    children = a_other.children->Copy(nullptr);
    parent = a_other.parent;
}
