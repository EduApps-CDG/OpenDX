// OpenDX DRI stub generator SHA-256: 61223ce2f87321d445e3c72951eb763732ff18c491758493fc04c581f2b4788e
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
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGISwapChain1::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGISwapChain1::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGISwapChain1::Present operation for the backend. */
    public:virtual HRESULT WINAPI Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) = 0;
    /** Defines the IDXGISwapChain1::GetBuffer operation for the backend. */
    public:virtual HRESULT WINAPI GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) = 0;
    /** Defines the IDXGISwapChain1::ResizeBuffers operation for the backend. */
    public:virtual HRESULT WINAPI ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) = 0;
};

} // namespace odx::dri::dxgi::generic
