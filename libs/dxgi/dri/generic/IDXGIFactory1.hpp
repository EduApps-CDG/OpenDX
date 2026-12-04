// OpenDX DRI stub generator SHA-256: 90e3c9be693151369f55e657a67b96f705c5b2af6c6d56035c69f0af437fa2f6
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
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIFactory1::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIFactory1::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory1::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory1::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory1::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory1::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory1::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory1::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::EnumAdapters1 operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters1(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter1 ** stubArg1) = 0;
    /** Defines the IDXGIFactory1::IsCurrent operation for the backend. */
    public:virtual bool WINAPI IsCurrent(::odx::dri::NativeCall<bool> native) = 0;
};

} // namespace odx::dri::dxgi::generic
