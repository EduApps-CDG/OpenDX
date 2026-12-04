// OpenDX DRI stub generator SHA-256: b0956ba7856d5d46f9f2cc2e95fa9576fac93af770ef51a98884453462f2124e
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIFactory4. */
class IDXGIFactory4Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIFactory4Contract() = default;
    /** Defines the IDXGIFactory4::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIFactory4::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIFactory4::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory4::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory4::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory4::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory4::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory4::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory4::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::EnumAdapters1 operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::IsCurrent operation for the backend. */
    public:virtual bool WINAPI IsCurrent(::odx::dri::NativeCall<bool> native) = 0;
    /** Defines the IDXGIFactory4::CreateSwapChainForHwnd operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChainForHwnd(::odx::dri::NativeCall<HRESULT> native, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) = 0;
};

} // namespace odx::dri::dxgi::generic
