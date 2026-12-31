// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and through shared headers, CrashLogger PDB names, Fallout 4 sibling symbol names and CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// CopyDataValue: GUESS(low); template defined in FreeFunction_cbed30.h
// ElemHandle_c6f280: declared and labelled in XmlRealArrayReader_c6f280.h
// hkDataWorldCloner: declared and labelled in hkDataWorldCloner_cbdc70.h
#pragma once

#include "FreeFunction_cbed30.h"
#include "XmlRealArrayReader_c6f280.h"

extern template void CopyDataValue(hkDataWorldCloner&, ElemHandle_c6f280&, const ElemHandle_c6f280&);
