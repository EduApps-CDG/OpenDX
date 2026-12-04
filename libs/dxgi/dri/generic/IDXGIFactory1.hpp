// OpenDX DRI stub generator SHA-256: 16958f61a7f979c08a7c724002ef8164f3ca26af3341a4367a68003d71d90121
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIFactory1. */
class IDXGIFactory1Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIFactory1Contract() = default;
    /** Defines the IDXGIFactory1::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIFactory1& receiver) = 0;
    /** Defines the IDXGIFactory1::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIFactory1& receiver) = 0;
    /** Defines the IDXGIFactory1::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory1::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory1& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory1::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIFactory1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory1::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIFactory1& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory1& receiver, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory1::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::IDXGIFactory1& receiver, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory1::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::IDXGIFactory1& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory1::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory1& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::EnumAdapters1 operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters1(::IDXGIFactory1& receiver, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::IsCurrent operation for the backend. */
    public:virtual bool WINAPI IsCurrent(::IDXGIFactory1& receiver) = 0;
};

} // namespace odx::dri::dxgi::generic
