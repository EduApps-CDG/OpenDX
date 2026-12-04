// OpenDX DRI stub generator SHA-256: 93fa4bc67adabd5866984c4d0ca3aa8430f5375e46f045a7cd421ad1e2d47a7b
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGISwapChain3. */
class IDXGISwapChain3Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGISwapChain3Contract() = default;
    /** Defines the IDXGISwapChain3::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDXGISwapChain3& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGISwapChain3::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGISwapChain3& receiver) = 0;
    /** Defines the IDXGISwapChain3::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGISwapChain3& receiver) = 0;
    /** Defines the IDXGISwapChain3::Present operation for the backend. */
    public:virtual HRESULT WINAPI Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) = 0;
    /** Defines the IDXGISwapChain3::GetBuffer operation for the backend. */
    public:virtual HRESULT WINAPI GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) = 0;
    /** Defines the IDXGISwapChain3::ResizeBuffers operation for the backend. */
    public:virtual HRESULT WINAPI ResizeBuffers(::IDXGISwapChain3& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) = 0;
    /** Defines the IDXGISwapChain3::GetCurrentBackBufferIndex operation for the backend. */
    public:virtual unsigned int WINAPI GetCurrentBackBufferIndex(::IDXGISwapChain3& receiver) = 0;
};

} // namespace odx::dri::dxgi::generic
