// OpenDX DRI stub generator SHA-256: 24cd7bd63b67f90f7ca0328a27fe62cb15a1a21bea4bbfb77e0154cc72c4413a
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIFactory. */
class IDXGIFactoryContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIFactoryContract() = default;
    /** Defines the IDXGIFactory::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIFactory::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIFactory::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::odx::dri::NativeCall<HRESULT> native, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::odx::dri::NativeCall<HRESULT> native, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
};

} // namespace odx::dri::dxgi::generic
