// OpenDX DRI stub generator SHA-256: fa599d8008bed0a609e51b375ef5a2384ac64e9dd765ba714196e45854e01e67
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
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIFactory& receiver) = 0;
    /** Defines the IDXGIFactory::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIFactory& receiver) = 0;
    /** Defines the IDXGIFactory::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIFactory::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIFactory& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIFactory::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIFactory::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIFactory& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIFactory::EnumAdapters operation for the backend. */
    public:virtual HRESULT WINAPI EnumAdapters(::IDXGIFactory& receiver, unsigned int stubArg0, IDXGIAdapter ** stubArg1) = 0;
    /** Defines the IDXGIFactory::MakeWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI MakeWindowAssociation(::IDXGIFactory& receiver, GtkWidget * stubArg0, unsigned int stubArg1) = 0;
    /** Defines the IDXGIFactory::GetWindowAssociation operation for the backend. */
    public:virtual HRESULT WINAPI GetWindowAssociation(::IDXGIFactory& receiver, GtkWidget ** stubArg0) = 0;
    /** Defines the IDXGIFactory::CreateSwapChain operation for the backend. */
    public:virtual HRESULT WINAPI CreateSwapChain(::IDXGIFactory& receiver, IUnknown * stubArg0, DXGI_SWAP_CHAIN_DESC * stubArg1, IDXGISwapChain ** stubArg2) = 0;
    /** Defines the IDXGIFactory::CreateSoftwareAdapter operation for the backend. */
    public:virtual HRESULT WINAPI CreateSoftwareAdapter(::IDXGIFactory& receiver, void * stubArg0, IDXGIAdapter ** stubArg1) = 0;
};

} // namespace odx::dri::dxgi::generic
