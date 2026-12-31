// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included shared headers; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x930100 GiftMenu::Function930100
// Adapted bodies: none known. The origin check reports GFxValue::GFxValue as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GFxValue.h:298 (MIT), powerof3/CommonLibSSE@654e55f include/RE/G/GFxValue.h:298 (GPL-3.0) and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a00000_e_f4.cpp:93 (CC0-1.0), GArray::GArray as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArray.h:23 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/G/GArray.h:23 (GPL-3.0), and GPtr::get as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:158 (MIT) and powerof3/CommonLibSSE@654e55f include/RE/G/GPtr.h:158 (GPL-3.0); all trivial one-line bodies; those files were not opened while drafting; nothing was adapted from them.
#include "GiftMenu_930100.h"

// Sends the movie the list of categories for the giver: the player by reference name, anyone else by display name.
void GiftMenu::Function930100()
{
    FxResponseArgsList args;
    if (g_gifterHandle3256688.handle == g_playerHandle3230774.handle) {
        Function9404e0(&args, g_player3230778->GetReferenceName(), false);
    } else {
        ActorPointer930100 gifter(g_gifterHandle3256688);
        Function9404e0(&args, gifter->GetDisplayFullName(), true);
    }
    FxDelegate::Invoke(uiMovie.get(), g_methodName196f5b8, args);
}
