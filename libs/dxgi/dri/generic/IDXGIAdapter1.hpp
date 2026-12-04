// OpenDX DRI stub generator SHA-256: 513e818c38e7b5d558ccb3c440f726306a03c8e4a894c2d4ed64ea0ee352522a
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIAdapter1. */
class IDXGIAdapter1Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIAdapter1Contract() = default;
    /** Defines the IDXGIAdapter1::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIAdapter1::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIAdapter1::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIAdapter1::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIAdapter1::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIAdapter1::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIAdapter1::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIAdapter1::EnumOutputs operation for the backend. */
    public:virtual HRESULT WINAPI EnumOutputs(::odx::dri::NativeCall<HRESULT> native, unsigned int stubArg0, IDXGIOutput ** stubArg1) = 0;
    /** Defines the IDXGIAdapter1::GetDesc operation for the backend. */
    public:virtual HRESULT WINAPI GetDesc(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC * stubArg0) = 0;
    /** Defines the IDXGIAdapter1::CheckInterfaceSupport operation for the backend. */
    public:virtual HRESULT WINAPI CheckInterfaceSupport(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, std::int64_t * stubArg1) = 0;
    /** Defines the IDXGIAdapter1::GetDesc1 operation for the backend. */
    public:virtual HRESULT WINAPI GetDesc1(::odx::dri::NativeCall<HRESULT> native, DXGI_ADAPTER_DESC1 * stubArg0) = 0;
};

} // namespace odx::dri::dxgi::generic
