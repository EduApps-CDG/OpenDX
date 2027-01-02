#pragma once

#include <dxgi.h>

inline constexpr HRESULT DXGI_ERROR_INVALID_CALL = static_cast<HRESULT>(0x887a0001);
inline constexpr HRESULT DXGI_ERROR_UNSUPPORTED = static_cast<HRESULT>(0x887a0004);
inline constexpr HRESULT DXGI_ERROR_DEVICE_REMOVED = static_cast<HRESULT>(0x887a0005);
inline constexpr HRESULT DXGI_STATUS_OCCLUDED = static_cast<HRESULT>(0x087a0001);

enum DXGI_FORMAT : unsigned {
    DXGI_FORMAT_UNKNOWN = 0,
    DXGI_FORMAT_R32G32B32_FLOAT = 6,
    DXGI_FORMAT_R32G32_FLOAT = 16,
    DXGI_FORMAT_D24_UNORM_S8_UINT = 45,
    DXGI_FORMAT_B8G8R8A8_UNORM = 87,
};

struct DXGI_SAMPLE_DESC { UINT Count, Quality; };
using DXGI_USAGE = unsigned;
inline constexpr DXGI_USAGE DXGI_USAGE_RENDER_TARGET_OUTPUT = 0x20;
inline constexpr unsigned DXGI_MWA_NO_ALT_ENTER = 2;
inline constexpr UINT DXGI_PRESENT_ALLOW_TEARING = 0x200;
inline constexpr UINT DXGI_SWAP_CHAIN_FLAG_ALLOW_TEARING = 0x800;

enum DXGI_SCALING { DXGI_SCALING_STRETCH = 0 };
enum DXGI_SWAP_EFFECT { DXGI_SWAP_EFFECT_FLIP_DISCARD = 4 };
enum DXGI_ALPHA_MODE { DXGI_ALPHA_MODE_UNSPECIFIED = 0 };

struct DXGI_SWAP_CHAIN_DESC1 {
    UINT Width, Height;
    DXGI_FORMAT Format;
    BOOL Stereo;
    DXGI_SAMPLE_DESC SampleDesc;
    DXGI_USAGE BufferUsage;
    UINT BufferCount;
    DXGI_SCALING Scaling;
    DXGI_SWAP_EFFECT SwapEffect;
    DXGI_ALPHA_MODE AlphaMode;
    UINT Flags;
};
struct DXGI_SWAP_CHAIN_FULLSCREEN_DESC;

class IDXGISwapChain1 : public OpenDXUnknown {
    public:static constexpr IID interfaceId{0x790a45f7, 0x0d42, 0x4876,
        {0x98, 0x3a, 0x0a, 0x55, 0xcf, 0xe6, 0xf4, 0xaa}};
    /** Publishes the current rendered buffer and advances the flip index. */
    public:virtual HRESULT WINAPI Present(UINT syncInterval, UINT flags) = 0;
    /** Returns one reference to a DXGI-owned backbuffer. */
    public:virtual HRESULT WINAPI GetBuffer(UINT index, REFIID iid, void** output) = 0;
    /** Recreates the backbuffers after callers release their old buffer references. */
    public:virtual HRESULT WINAPI ResizeBuffers(UINT count, UINT width, UINT height, DXGI_FORMAT format,
                                                  UINT flags) = 0;
};

class IDXGISwapChain3 : public IDXGISwapChain1 {
    public:static constexpr IID interfaceId{0x94d99bdb, 0xf1f8, 0x4ab0,
        {0xb2, 0x36, 0x7d, 0xa0, 0x17, 0x0e, 0xda, 0xb1}};
    /** Identifies the buffer to render next. */
    public:virtual UINT WINAPI GetCurrentBackBufferIndex() = 0;
};

class IDXGIFactory4 : public IDXGIFactory1 {
    public:static constexpr IID interfaceId{0x1bc6ea02, 0xef36, 0x464f,
        {0xbf, 0x0c, 0x21, 0xca, 0x39, 0xe5, 0x16, 0x8a}};
    /** Creates the windowed flip swap chain for an OpenDX direct command queue. */
    public:virtual HRESULT WINAPI CreateSwapChainForHwnd(OpenDXUnknown* queue, HWND window,
        const DXGI_SWAP_CHAIN_DESC1* desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC* fullscreen,
        IDXGIOutput* restriction, IDXGISwapChain1** output) = 0;
};
