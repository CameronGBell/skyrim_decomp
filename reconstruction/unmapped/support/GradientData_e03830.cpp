// Source exposure: mixed (the pinned image listing; declarations of the included merged headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe03830 GradientData_e03830::GradientData_e03830
// CI hash: 0xe03830 ??0GradientData_e03830@@QEAA@EG_N@Z
// Adapted bodies: GradientData_e03830::SetRecordCount follows Functione065d0 (reconstruction/unmapped/support/FreeFunction_e065d0.cpp, CC0-1.0)
#include "GradientData_e03830.h"

// Starts a gradient with room for its records; the records themselves are not set.
GradientData_e03830::GradientData_e03830(std::uint8_t a_fillType, std::uint16_t a_recordCount, bool a_linearRgb) :
    records(nullptr)
{
    fillType = a_fillType;
    recordCount = 0;
    SetRecordCount(a_recordCount);
    linearRgb = a_linearRgb;
    focalPoint = 0.0f;
}
