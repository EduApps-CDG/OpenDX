// OpenDX DRI stub generator SHA-256: 0afe8abbf07cfca1780ae541e576bf1b2c273b788b80f4fa24d028b8b3c50796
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
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGISwapChain3::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGISwapChain3::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGISwapChain3::Present operation for the backend. */
    public:virtual HRESULT WINAPI Present(::odx::dri::NativeCall<HRESULT> native, unsigned int syncInterval, unsigned int flags) = 0;
    /** Defines the IDXGISwapChain3::GetBuffer operation for the backend. */
    public:virtual HRESULT WINAPI GetBuffer(::odx::dri::NativeCall<HRESULT> native, unsigned int index, REFIID iid, void ** output) = 0;
    /** Defines the IDXGISwapChain3::ResizeBuffers operation for the backend. */
    public:virtual HRESULT WINAPI ResizeBuffers(::odx::dri::NativeCall<HRESULT> native, unsigned int count, unsigned int width, unsigned int height, DXGI_FORMAT format, unsigned int flags) = 0;
    /** Defines the IDXGISwapChain3::GetCurrentBackBufferIndex operation for the backend. */
    public:virtual unsigned int WINAPI GetCurrentBackBufferIndex(::odx::dri::NativeCall<unsigned int> native) = 0;
};

} // namespace odx::dri::dxgi::generic
