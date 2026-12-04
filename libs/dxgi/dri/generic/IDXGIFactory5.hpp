// OpenDX DRI stub generator SHA-256: 5c2adf02faff2bac7719397f1c1f1f8342e2cd06135182d7a5d07ef82a183a97
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIFactory5. */
class IDXGIFactory5Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIFactory5Contract() = default;
    /** Defines the IDXGIFactory5::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory5::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIFactory5& receiver) = 0;
    /** Defines the IDXGIFactory5::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIFactory5& receiver) = 0;
    /** Defines the IDXGIFactory5::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory5::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory5& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory5::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory5::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIFactory5& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory5::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory5::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory5& receiver, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory5::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::IDXGIFactory5& receiver, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory5::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::IDXGIFactory5& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory5::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory5& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory5::EnumAdapters1 operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters1(::IDXGIFactory5& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) = 0;
    /** Defines the IDXGIFactory5::IsCurrent operation for the backend. */
    public:virtual bool WINAPI IsCurrent(::IDXGIFactory5& receiver) = 0;
    /** Defines the IDXGIFactory5::CreateSwapChainForHwnd operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChainForHwnd(::IDXGIFactory5& receiver, OpenDXUnknown * queue, GtkWidget * window, const DXGI_SWAP_CHAIN_DESC1 * desc, const DXGI_SWAP_CHAIN_FULLSCREEN_DESC * fullscreen, IDXGIOutput * restriction, IDXGISwapChain1 ** output) = 0;
    /** Defines the IDXGIFactory5::CheckFeatureSupport operation for the backend. */
    public:virtual HRESULT WINAPI CheckFeatureSupport(::IDXGIFactory5& receiver, DXGI_FEATURE feature, void * data, unsigned int size) = 0;
};

} // namespace odx::dri::dxgi::generic
