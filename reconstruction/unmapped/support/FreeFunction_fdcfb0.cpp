// Source exposure: mixed (Windows API names; pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfdcfb0 Function_fdcfb0
// CI hash: 0xfdcfb0 ?Function_fdcfb0@@YA_JHPEAX_J@Z
// Adapted bodies: none
#include "FreeFunction_fdcfb0.h"

// Window hook for a message box: relabels its Cancel button and then removes itself.
std::intptr_t Function_fdcfb0(int a_code, void* a_window, std::intptr_t a_param)
{
    if (a_code < 0) {
        return CallNextHookEx(g_cbtHook, a_code, a_window, a_param);
    }
    if (a_code == kHookActivate) {
        void* cancelButton = nullptr;
        void* const yesButton = GetDlgItem(a_window, kYesButtonId);
        void* const noButton = GetDlgItem(a_window, kNoButtonId);
        EnumChildWindows(a_window, EnumFunc, reinterpret_cast<std::intptr_t>(&cancelButton));  // the walk parameter carries the address of the result slot
        if (cancelButton != nullptr && yesButton != nullptr && noButton != nullptr) {
            SetWindowTextA(cancelButton, gYesToAllCaption);
            if (g_cbtHook != nullptr) {
                UnhookWindowsHookEx(g_cbtHook);
                g_cbtHook = nullptr;
            }
        }
    }
    return CallNextHookEx(g_cbtHook, a_code, a_window, a_param);
}
