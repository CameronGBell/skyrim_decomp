// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x389310 BGSAssociationType::BGSAssociationType
// Adapted bodies: none
#include "FreeFunction_389310.h"

// Builds the form, records the association form type and starts with empty labels and no flags.
BGSAssociationType::BGSAssociationType()
{
    formType = FormType_389310::AssociationType;
    flags = 0u;
    ResetLabels_389310(associationLabels);
}
