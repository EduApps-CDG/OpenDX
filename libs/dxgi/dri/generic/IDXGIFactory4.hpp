// OpenDX DRI stub generator SHA-256: 6ce1aa4cee3ae600fe5492b1062a3268c38e34aab9d8bb61a4913eac457ce39c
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
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIFactory4& receiver) = 0;
    /** Defines the IDXGIFactory4::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIFactory4& receiver) = 0;
    /** Defines the IDXGIFactory4::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory4::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory4& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory4::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIFactory4& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory4::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIFactory4& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory4& receiver, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory4::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::IDXGIFactory4& receiver, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory4::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::IDXGIFactory4& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory4::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory4& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::EnumAdapters1 operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters1(::IDXGIFactory4& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) = 0;
    /** Defines the IDXGIFactory4::IsCurrent operation for the backend. */
    public:virtual bool WINAPI IsCurrent(::IDXGIFactory4& receiver) = 0;
    /** Defines the IDXGIFactory4::CreateSwapChainForHwnd operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChainForHwnd(::IDXGIFactory4& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) = 0;
};

} // namespace odx::dri::dxgi::generic
