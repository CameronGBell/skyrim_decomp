// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x938200 HUDChargeMeter::Update_140881CC0
// Adapted bodies: none.
#include "HUDChargeMeter_938200.h"

// Refresh changed hand charges and clear the pending display refresh.
void HUDChargeMeter::Update_140881CC0()
{
    for (unsigned hand = 0; hand < 2; ++hand) {
        const float charge = hand == 0 ? g_HUDChargeMeterLeft : g_HUDChargeMeterRight;
        const bool enabled = hand || g_HUDChargeMeterLeftEnabled;
        const bool valid = charge != FLT_MAX;

        if (enabled && valid && charge != lastCharge[hand]) {
            HUDChargeMeterHandle handle{};
            HUDChargeMeterAcquire(g_HUDChargeMeterManager, &handle, 6);
// NOTE: The device lookup is assumed to supply a valid reference.
            if (handle.device->mode == 2) {
                HUDChargeMeterValue args[4];
                args[0].SetNumber(charge);
                args[1].SetFlag(g_HUDChargeMeterRefresh);
                args[2].SetFlag(!hand);
                args[3].ClearManaged();
                args[3].type = HUDChargeMeterValue::Boolean;
                args[3].flag = true;
                lastCharge[hand] = charge;
                HUDChargeMeterInvoke(display.owner, display.object, nullptr, g_HUDChargeMeterMethod,
                    args, 4, (display.type & 0x8f) == HUDChargeMeterValue::DisplayObject);
            }
        } else if (!valid && g_HUDChargeMeterRefresh) {
            HUDChargeMeterValue args[4];
            args[0].ClearManaged();
            args[0].type = HUDChargeMeterValue::Number;
            args[0].number = charge;
            const bool refresh = g_HUDChargeMeterRefresh;
            args[1].ClearManaged();
            args[1].type = HUDChargeMeterValue::Boolean;
            args[1].flag = refresh;
            args[2].ClearManaged();
            args[2].type = HUDChargeMeterValue::Boolean;
            args[2].flag = !hand;
            args[3].ClearManaged();
            args[3].type = HUDChargeMeterValue::Boolean;
            args[3].flag = false;
            HUDChargeMeterInvoke(display.owner, display.object, nullptr, g_HUDChargeMeterMethod,
                args, 4, (display.type & 0x8f) == HUDChargeMeterValue::DisplayObject);
            lastCharge[hand] = charge;
        }
    }
    g_HUDChargeMeterRefresh = false;
}
