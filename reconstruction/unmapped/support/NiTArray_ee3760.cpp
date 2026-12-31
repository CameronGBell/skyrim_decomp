// Source exposure: mixed (the pinned image listing; community declarations; the image's run-time type information; the counted pointer of the included merged header; gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h, labelled there).
// Code origin: explicit instantiation of the member in NiTArray_ee3760.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xee3760 NiTArray_ee3760<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::RemoveAt
// CI hash: 0xee3760 ?RemoveAt@?$NiTArray_ee3760@V?$NiPointer@VNiAVObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAA?AV?$NiPointer@VNiAVObject@@@@I@Z
// 0xeecad0 NiTArray_ee3760<NiPointer<NiRefObject>, NiTNewInterface<NiPointer<NiRefObject>>>::RemoveAt
// CI hash: 0xeecad0 ?RemoveAt@?$NiTArray_ee3760@V?$NiPointer@VNiRefObject@@@@V?$NiTNewInterface@V?$NiPointer@VNiRefObject@@@@@@@@QEAA?AV?$NiPointer@VNiRefObject@@@@I@Z
// 0xf53ca0 NiTArray_ee3760<NiPointer<NiControllerSequence>, NiTNewInterface<NiPointer<NiControllerSequence>>>::RemoveAt
// CI hash: 0xf53ca0 ?RemoveAt@?$NiTArray_ee3760@V?$NiPointer@VNiControllerSequence@@@@V?$NiTNewInterface@V?$NiPointer@VNiControllerSequence@@@@@@@@QEAA?AV?$NiPointer@VNiControllerSequence@@@@I@Z
// 0xfe1e70 NiTArray_ee3760<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject>>>::RemoveAt
// CI hash: 0xfe1e70 ?RemoveAt@?$NiTArray_ee3760@V?$NiPointer@VNiAVObject@@@@V?$NiTMallocInterface@V?$NiPointer@VNiAVObject@@@@@@@@QEAA?AV?$NiPointer@VNiAVObject@@@@I@Z
// Adapted bodies: none.
#include "NiTArray_ee3760.h"

// Which policy: the particle emitter's array is the one that uses NiTMallocInterface, as the merged unit of its SetSize
// has it.
template NiPointer<NiAVObject> NiTArray_ee3760<NiPointer<NiAVObject>, NiTNewInterface<NiPointer<NiAVObject>>>::RemoveAt(std::uint32_t a_index);
template NiPointer<NiRefObject> NiTArray_ee3760<NiPointer<NiRefObject>, NiTNewInterface<NiPointer<NiRefObject>>>::RemoveAt(std::uint32_t a_index);
template NiPointer<NiControllerSequence> NiTArray_ee3760<NiPointer<NiControllerSequence>, NiTNewInterface<NiPointer<NiControllerSequence>>>::RemoveAt(std::uint32_t a_index);
template NiPointer<NiAVObject> NiTArray_ee3760<NiPointer<NiAVObject>, NiTMallocInterface<NiPointer<NiAVObject>>>::RemoveAt(std::uint32_t a_index);
