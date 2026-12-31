// Source exposure: mixed (the pinned image listing and its run-time type information; declarations of unmapped/support/BSUserContent.h, labelled there).
// Code origin: adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230) and written from the pinned image listing.
// 0x132b830 ContentRequests_132b830::Request_132b830
// CI hash: 0x132b830 ?Request_132b830@ContentRequests_132b830@@QEAAHPEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// 0x132bbd0 ContentRequests_132b830::Request_132bbd0
// CI hash: 0x132bbd0 ?Request_132bbd0@ContentRequests_132b830@@QEAAHPEAV?$BSTArray@VBSUserContent@BSPlatform@@@@@Z
// 0x132df90 ContentRequests_132b830::Request_132df90
// CI hash: 0x132df90 ?Request_132df90@ContentRequests_132b830@@QEAAHPEAV?$BSTArray@VBSUserContentCollection@BSPlatform@@@@@Z
// Adapted bodies: the compared bodies are adapted from the merged twin 0x132b230 (unmapped/support/Function_132b230).
#include "ContentRequests_132b830.h"

// Empties the output, asks the service for a list of user content and waits for the answer. Returns 2 until the answer is in, the status of
// a successful answer, or 5 when the service does not take the request.
std::int32_t ContentRequests_132b830::Request_132b830(BSTArray<BSUserContent>* a_out)
{
    std::int32_t result = 2;
    EmptyContent_132b830(a_out);

    if (service->Check()) {
        // On success the callback copies the answer into the output and keeps the status.
        Send_132b830([a_out, &result](BNetResult a_status, std::uint64_t, const BSTArray<BSUserContent>& a_response) {
            if (a_status == kSuccess_132b830) {
                CopyContent_12c1b50(a_response, a_out);
                result = static_cast<std::int32_t>(a_status);
            }
        })->Wait();
        return result;
    }

    return 5;
}

// Empties the output, asks the service for a second list of user content and waits for the answer. Returns 2 until the answer is in, the status of
// a successful answer, or 5 when the service does not take the request.
std::int32_t ContentRequests_132b830::Request_132bbd0(BSTArray<BSUserContent>* a_out)
{
    std::int32_t result = 2;
    EmptyContent_132b830(a_out);

    if (service->Check()) {
        // On success the callback copies the answer into the output and keeps the status.
        Send_132bbd0([a_out, &result](BNetResult a_status, std::uint64_t, const BSTArray<BSUserContent>& a_response) {
            if (a_status == kSuccess_132b830) {
                CopyContent_12c1b50(a_response, a_out);
                result = static_cast<std::int32_t>(a_status);
            }
        })->Wait();
        return result;
    }

    return 5;
}

// Empties the output, asks the service for a list of content collections and waits for the answer. Returns 2 until the answer is in, the status of
// a successful answer, or 5 when the service does not take the request.
std::int32_t ContentRequests_132b830::Request_132df90(BSTArray<BSUserContentCollection>* a_out)
{
    std::int32_t result = 2;
    EmptyContent_132b830(a_out);

    if (service->Check()) {
        // On success the callback copies the answer into the output and keeps the status.
        Send_132df90([a_out, &result](BNetResult a_status, std::uint64_t, const BSTArray<BSUserContentCollection>& a_response) {
            if (a_status == kSuccess_132b830) {
                CopyContent_12c1b50(a_response, a_out);
                result = static_cast<std::int32_t>(a_status);
            }
        })->Wait();
        return result;
    }

    return 5;
}
