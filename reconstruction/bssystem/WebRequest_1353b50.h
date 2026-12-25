// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Reply1353b50, Reply1356040, Reply1357580, Reply13598f0, Reply135b200, Reply1362720, Reply1363320, Reply13642a0, Reply1367130, Reply1368430, Reply1368ec0, Reply1369d00, Reply137f7f0, Reply139d050, Reply139f230, Reply13cd7c0, Reply14241f0, Reply143d090: GUESS(low) STANDIN; what each request asks for is not known
// WebRequest, WebRequestBase, WebRequestResult, RequestCallback, Prepare, SetHeader, result, callback, unk23038, unk08, unk0C, unk10, unk00, target, context, g_acceptHeader, g_acceptedType: GUESS(low) STANDIN; web requests by the header they set
// AddHeaders, HideRequestValue, HideRequestList, HideResponseValue, HideResponseList, a_headers, a_field: GUESS(low)
// RequestHeader1376c50, FixedVector1281c90: declared only; labelled where they are defined
// a_host, a_port, a_path, a_unk28, a_hasHiddenFields, a_unk38: GUESS(low); the constructor only passes them on
// a_method, a_settings, a_priority, a_callback, a_isSecure, a_canRetry: GUESS(low); the constructor only passes them on
#pragma once

#include <cstdint>

extern const wchar_t g_acceptHeader[];  // external: 0x1af2028, the name of the header
extern const wchar_t g_acceptedType[];  // external: 0x1b0d650, the content type the request accepts

struct RequestHeader1376c50;

template <class T, std::size_t Count>
class FixedVector1281c90;

class WebRequestBase
{
public:
    // callee at 0x13d39a0
    WebRequestBase(std::uint32_t a_method, void* a_settings, std::uint32_t a_priority, bool a_isSecure, bool a_canRetry);
    // callee at 0x13d3800; for a request whose address the caller describes
    WebRequestBase(const char* a_host, std::uint16_t a_port, const wchar_t* a_path, std::uint32_t a_method, bool a_unk28, bool a_hasHiddenFields, bool a_unk38);
    virtual ~WebRequestBase();  // callee at 0x13283c0

    void AddHeaders(const FixedVector1281c90<RequestHeader1376c50, 16>& a_headers);  // callee at 0x13d3d60, declared only
    void HideRequestValue(const char* a_field);               // callee at 0x13d4330, declared only
    void HideRequestList(const char* a_field);                // callee at 0x13d41d0, declared only
    void HideResponseValue(const char* a_field);              // callee at 0x13d45f0, declared only
    void HideResponseList(const char* a_field);               // callee at 0x13d4490, declared only
    void SetHeader(const wchar_t* a_name, const wchar_t* const& a_value);  // callee at 0x1349740

    std::uint32_t unk08;                 // 08
    bool          unk0C;                 // 0C
    std::uint64_t unk10[0x21FA8 / 8];  // 10
};
static_assert(sizeof(WebRequestBase) == 0x21FB8, "the result follows the base");

// What the server sent back.
struct WebRequestResult
{
    WebRequestResult();  // callee at 0x12ffec0
    ~WebRequestResult();  // callee at 0x128b600

    std::uint64_t unk00;                // 00
    std::uint64_t unk08[0x1068 / 8];  // 08
};

// Who hears about a reply; it can only be handed on.
template <class Reply>
struct RequestCallback
{
    RequestCallback(RequestCallback&& a_other) : target(a_other.target), context(a_other.context)
    {
        a_other.target = nullptr;
        a_other.context = nullptr;
    }

    ~RequestCallback();  // declared only; the addresses are in the .cpp

    void* target;   // 00
    void* context;  // 08
};

// A request that accepts one type of content.
template <class Reply>
class WebRequest : public WebRequestBase
{
public:
    WebRequest(std::uint32_t a_method, void* a_settings, std::uint32_t a_priority, RequestCallback<Reply>&& a_callback, bool a_isSecure,
        bool a_canRetry);
    // For a request whose address the caller describes.
    WebRequest(const char* a_host, std::uint16_t a_port, const wchar_t* a_path, std::uint32_t a_method, bool a_unk28, bool a_hasHiddenFields, bool a_unk38,
        RequestCallback<Reply>&& a_callback) :
        WebRequestBase(a_host, a_port, a_path, a_method, a_unk28, a_hasHiddenFields, a_unk38),
        callback(static_cast<RequestCallback<Reply>&&>(a_callback)),
        unk23038(nullptr)
    {
        SetHeader(g_acceptHeader, g_acceptedType);
    }
    ~WebRequest() override;

    void Prepare();

    WebRequestResult       result;    // 21FB8
    RequestCallback<Reply> callback;  // 23028
    void*                  unk23038;  // 23038
};

template <class Reply>
WebRequest<Reply>::WebRequest(std::uint32_t a_method, void* a_settings, std::uint32_t a_priority, RequestCallback<Reply>&& a_callback, bool a_isSecure,
    bool a_canRetry) :
    WebRequestBase(a_method, a_settings, a_priority, a_isSecure, a_canRetry),
    callback(static_cast<RequestCallback<Reply>&&>(a_callback)),
    unk23038(nullptr)
{
    Prepare();
    SetHeader(g_acceptHeader, g_acceptedType);
}

struct Reply1353b50;
struct Reply1356040;
struct Reply1357580;
struct Reply13598f0;
struct Reply135b200;
struct Reply1362720;
struct Reply1363320;
struct Reply13642a0;
struct Reply1367130;
struct Reply1368430;
struct Reply1368ec0;
struct Reply1369d00;
struct Reply137f7f0;
struct Reply139d050;
struct Reply139f230;
struct Reply13cd7c0;
struct Reply14241f0;
struct Reply143d090;
