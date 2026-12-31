// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14d550 InitDefaultForm_14d550
// Adapted bodies: none.
#include "FreeFunction_14d550.h"

// Clears the default form pointer if form 0x14B already exists, otherwise creates, initializes, and registers it.
void InitDefaultForm_14d550()
{
    if (FindForm_1e5860(0x14Bu) != nullptr) {
        g_defaultForm_219dee0 = nullptr;
        return;
    }

    FormObj_14d550* form = new FormObj_14d550();
    form->SetFormID(0x14Bu, true);
    form->SetName(g_strA_17e1870);
    form->field68 = 2u;
    form->InitSub(g_strB_17e1858);
    form->field6C = 0u;
    form->fieldC4 = -1;
    form->fieldE0 = -1;
    form->fieldBC = 0u;
    form->field78 = -1;
    form->fieldC0 = 1u;
    form->fieldD8 = 1u;
    g_dataHandler_219ded8->RegisterForm(form);
    g_defaultForm_219dee0 = form;
}
