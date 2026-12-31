// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; adapted from unmapped/support/TESObjectTREE_288530.cpp (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x287e40 TreeForm_287e40::~TreeForm_287e40
// Adapted bodies: TreeForm_287e40::~TreeForm_287e40 and TreeArray_287e40::~TreeArray_287e40, from unmapped/support/TESObjectTREE_288530.{h,cpp} (CC0-1.0).
#include "FreeFunction_287e40.h"

// Clears form data and deletes the owned TreeObjData_287e40 block before running base destructors.
TreeForm_287e40::~TreeForm_287e40()
{
    ClearTreeData_1e36b0(this);
    delete objData;
}
