// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the image has the same code as 0x13077e0, whose merged unit this follows.
// SPDX-License-Identifier: CC0-1.0
// Function1307690: GUESS(low)
// Obj_13077e0, FreeBlock_13077e0: declared and labelled in the included header
#pragma once

#include "FreeFunction_13077e0.h"

// Another user of the same object: the image has this function twice, here and at 0x13077e0.
void Function1307690(Obj_13077e0* a_self);  // compared: 0x1307690
