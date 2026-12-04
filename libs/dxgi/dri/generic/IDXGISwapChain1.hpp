// OpenDX DRI stub generator SHA-256: 4738b64c4a5571db493212c8578af1d055476f8b67fe46293f82e0d9a27ee8b8
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGISwapChain1. */
class IDXGISwapChain1Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGISwapChain1Contract() = default;
    /** Defines the IDXGISwapChain1::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDXGISwapChain1& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGISwapChain1::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGISwapChain1& receiver) = 0;
    /** Defines the IDXGISwapChain1::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGISwapChain1& receiver) = 0;
    /** Defines the IDXGISwapChain1::Present operation for the backend. */
    public:virtual HRESULT WINAPI Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) = 0;
    /** Defines the IDXGISwapChain1::GetBuffer operation for the backend. */
    public:virtual HRESULT WINAPI GetBuffer(::IDXGISwapChain1& receiver, unsigned int index, REFIID iid, void ** output) = 0;
    /** Defines the IDXGISwapChain1::ResizeBuffers operation for the backend. */
    public:virtual HRESULT WINAPI ResizeBuffers(::IDXGISwapChain1& receiver, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) = 0;
};

} // namespace odx::dri::dxgi::generic
