// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class is that of the merged SocketConnect1479180.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-reconstruction.json
// 0x147a710 SocketConnect1479180::Slot03
// CI hash: 0x147a710 ?Slot03@SocketConnect1479180@@UEAAXXZ
// Adapted bodies: none
// kWaitFailed, kSocketError, kConnectEvent, kConnectError, kUnexpectedEvent, kInfoLevel, finished, waitedEvent, waitResult, networkEvents: GUESS(low)
#include "SocketConnect1479180_147a710.h"

#include <utility>

#include "../../bssystem/Owner128c340.h"
#include "FreeFunction_128c1a0.h"
#include "FreeFunction_128c360.h"
#include "FreeFunction_128c380.h"
#include "Obj12f8170.h"
#include "Obj12f81e0.h"

namespace
{
constexpr std::uint32_t kWaitFailed = 0xFFFFFFFF;
constexpr std::int32_t  kSocketError = -1;
constexpr std::int32_t  kConnectEvent = 0x10;  // the bit of the connect event, as documented by Microsoft
constexpr std::int32_t  kConnectError = 4;     // the place of its error code
constexpr std::uint64_t kUnexpectedEvent = 0x2000000000012;
constexpr std::int32_t  kInfoLevel = 1;
}  // namespace

// Looks, without waiting, whether the socket has connected, and stops the operation on success or error. A stopped operation
// hands its callback to the queue.
void SocketConnect1479180::Slot03()
{
    if (flag11) {
        if (callback.Get()) {
            unk20 = SocketOperation1479180::unk08;
            bnet::UniquePtr<bnet::BaseCallback> finished(std::move(callback));
            AddCallback12dd9e0(&queue, std::move(finished));
        }
        return;
    }
    void* const         waitedEvent = event.get();
    const std::uint32_t waitResult = WSAWaitForMultipleEvents(1, &waitedEvent, 1, 0, 0);
    if (waitResult == kWaitFailed) {
        Fail(LastError13e2fe0(), g_waitText1b1f5f8);
    } else if (waitResult == 0) {
        NetworkEvents147a710 networkEvents;
        if (WSAEnumNetworkEvents(*socket, event.get(), &networkEvents) == kSocketError) {
            Fail(LastError13e2fe0(), g_enumText1b1f610);
        } else if (networkEvents.events != kConnectEvent) {
            Fail(kUnexpectedEvent, g_eventText1b1f620);
        } else if (networkEvents.errorCodes[kConnectError] != 0) {
            Fail(SocketError13e3200(networkEvents.errorCodes[kConnectError]), g_connectText1b1f640);
        } else {
            if (!Function128c360(gLogChannel_20d5020, kInfoLevel)) {
                if (Function128c380() && static_cast<std::int32_t>(Owner128c340::Function128c340(gLogChannel_20d5020)) <= kInfoLevel) {
                    Obj12f8170::Function12f8170(kInfoLevel, g_successText1b1f650);
                }
                if (Function128c1a0(kInfoLevel, gLogChannel_20d5020)) {
                    Obj12f81e0::Function12f81e0(kInfoLevel, g_successText1b1f650);
                }
            }
            if (!flag11.exchange(true)) {
                Slot04();
            }
        }
    }
}
