// Source exposure: mixed (community declarations and the CrashLogger PDB slot order; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x116f2a0 IMenu::SetUpDelegate_116f2a0
// CI hash: 0x116f2a0 ?SetUpDelegate_116f2a0@IMenu@@QEAAXPEAVGFxMovieView@@@Z
// Adapted bodies: none.
#include "IMenu_116f2a0.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kMenuMemory = 0x46;
}

// Gives the menu a new delegate and connects the movie to it.
void IMenu::SetUpDelegate_116f2a0(GFxMovieView* a_view)
{
    AutoMemContext    context(kMenuMemory);
    FxDelegate* const created = new FxDelegate();
    if (fxDelegate) {
        fxDelegate->Release();
    }
    fxDelegate = created;
    created->RegisterHandler_117a940(this);
    a_view->SetState(GFxState::kExternalInterface, fxDelegate);
    GFxMovieView::Function117b8c0(a_view);
}
