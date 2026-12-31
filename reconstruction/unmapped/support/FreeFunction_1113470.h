// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, sibling symbol map and Fallout 4 symbols through hkMatrix3f_aab170.h, and New Vegas and Fallout 3 siblings through hkBool.h).
// Code origin: original reconstruction from the pinned image listing.
// hkMatrix3f: CRASHLOGGER_PDB(59818@2026.10.24)
// hkVector4f, m_col0, m_col1, m_col2: SYMBOLS(fo4-pdb)
// hkBool: declared and labelled in the included bshavok/hkBool.h
// Cross_b69130, Dot3_b69130: declared and labelled in the included bshavok/HkpObj_b69130.h
// g_signBits1864da0: declared and labelled in the included bshavok/hkVectorNf_c46050.h
// m_quad, Function1113470, Helper_1115660, a_basis, a_x, a_y, a_z, result, cross, determinant: GUESS(low)
#pragma once

#include "bshavok/hkBool.h"
#include "bshavok/hkMatrix3f_aab170.h"
#include "bshavok/hkVectorNf_c46050.h"
#include "bshavok/HkpObj_b69130.h"

hkBool Helper_1115660(hkMatrix3f& a_basis, int);
hkBool Function1113470(hkMatrix3f& a_basis, hkVector4f& a_x, hkVector4f& a_y, hkVector4f& a_z);
