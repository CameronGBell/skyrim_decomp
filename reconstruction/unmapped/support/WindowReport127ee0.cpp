// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x127ee0 WindowReport127ee0::Send
// CI hash: 0x127ee0 ?Send@WindowReport127ee0@@QEAAXXZ
// Adapted bodies: none.
#include "WindowReport127ee0.h"

// Hands the owner, a size that depends on the mode, and whether the mode is the default one to the callback.
void WindowReport127ee0::Send()
{
    EventValue127ee0 item;
    item.pointer = owner;
    EventValue127ee0 isDefault;
    isDefault.flag = mode == 0;
    EventValue127ee0 width;
    EventValue127ee0 height;
    switch (mode) {
    case 1:
        width.number = 3840;
        height.number = 900;
        break;
    case 2:
        width.number = 1920;
        height.number = 1080;
        break;
    default:
        width.number = 900;
        height.number = 506;
        break;
    }
    std::vector<EventValue127ee0> values;
    values.push_back(item);
    values.push_back(width);
    values.push_back(height);
    values.push_back(isDefault);
    state = 1;
    if (g_eventCallback127ee0) {
        g_eventCallback127ee0(kReportEvent127ee0, values);
    }
}
