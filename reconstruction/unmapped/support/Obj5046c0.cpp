// Source exposure: mixed (the pinned image listing; declarations of other repo units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x5046c0 Obj5046c0::Obj5046c0
// CI hash: 0x5046c0 ??0Obj5046c0@@QEAA@PEAPEAUSource5046c0@@FF@Z
// Adapted bodies: none
#include "Obj5046c0.h"

#include "Obj51caf0.h"
#include "Obj51cb20.h"

// Keeps the source and the two numbers, and loads the two textures whose paths are made from the name of the form.
Obj5046c0::Obj5046c0(Source5046c0** a_source, std::int16_t a_x, std::int16_t a_y) :
    source(a_source),
    x(a_x),
    y(a_y)
{
    char path[0x104];
    Form5046c0* const form = (*a_source)->form;
    Obj51caf0::Function51caf0(path, sizeof(path), const_cast<char*>(form->GetFormEditorID()));
    LoadTextureFile(path, first, true, false, 3, 0, false);
    Obj51cb20::Function51cb20(path, sizeof(path), const_cast<char*>(form->GetFormEditorID()));
    LoadTextureFile(path, second, true, false, 3, 0, false);
}
