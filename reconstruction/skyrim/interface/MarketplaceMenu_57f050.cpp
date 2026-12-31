// Source exposure: mixed (the pinned image listing; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x57f050 MarketplaceMenu::~MarketplaceMenu
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// CI hash: 0x57f050 ??1MarketplaceMenu@@UEAA@XZ
// Adapted bodies: the first steps and the last steps from skyrim/interface/CreditsMenu_9292e0 and the message box from unmapped/support/FreeFunction_5b5240 (this project, MIT and CC0-1.0)
#include "MarketplaceMenu_57f050.h"

// Closes the store menu: lets the movie release its script object, hands back the handler, text input, the owned part and the
// queued strings, tells the main menu, drops the movie, shows a message box when one is wanted, and sends the top menu a mouse release.
MarketplaceMenu::~MarketplaceMenu()
{
    if (uiMovie.object && GetMovieView()->IsAvailable(kReleaseCodeObject18ef440)) {
        GetMovieView()->Invoke(kReleaseCodeObject18ef440, nullptr, nullptr, 0);
    }
    if (unk40) {
        g_menuControls31dfd78->UnregisterHandler(unk40);
        delete unk40;
    }
    if (g_controlMap31a5690->textEntryCount > 0) {
        g_controlMap31a5690->AllowTextInput(false);
    }
    unk50->Function590ff0();
    delete unk50;
    Function12573d0(g_platform31e0138, g_object20b4210, std::function<void()>());
    g_texts3210e00.clear();
    Function95b040(false);
    g_controlMap31a5690->PopInputContext(kStoreInputContext);
    PostMenuNotice116ec00(GetFirstInterfaceStrings()->mainMenu, kUpdate, kMenuNotice13);
    if (uiMovie.object) {
        Function15bb9b0();
        if (uiMovie.object) {
            GetMovieView()->Release45();
        }
        uiMovie.object = nullptr;
    }
    g_contentManager57fb30 = nullptr;
    if (showMessage) {
        MessageBoxData_5b5240* const data = new MessageBoxData_5b5240();
        data->bodyText = g_bodyText_20ae810;
        data->buttons.Add(g_buttonText_20abc78);
        data->unk38 = kMessageBoxType;
        data->callback = new ConfirmResetCallback();
        data->unk48 = kMessageBoxUnk48;
        QueueMessageBox_962a90(data);
    } else {
        Function626e00(g_saveLoadManager3223e60);
    }
    const float cursorX = g_menuCursor3210e38->cursorPosX;
    const float cursorY = g_menuCursor3210e38->cursorPosY;
    auto* const eventQueue = reinterpret_cast<Owner1172c40*>(g_keyMessageSource3210e30);
    Item1172c40* const mouseUp = eventQueue->AddEntry(kMouseUp, 0, cursorX, cursorY, 0.0f, 0);
    PostMenuEvent116eca0(GetFirstInterfaceStrings()->topMenu, mouseUp);
}
