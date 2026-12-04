// OpenDX DRI stub generator SHA-256: 7d2e2de881234fa4d4a7111fdf1660660e0f02be825d1eea8880dbe7caea7409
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
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIAdapter1::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIAdapter1& receiver) = 0;
    /** Defines the IDXGIAdapter1::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIAdapter1& receiver) = 0;
    /** Defines the IDXGIAdapter1::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIAdapter1::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIAdapter1& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIAdapter1::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIAdapter1& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIAdapter1::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIAdapter1& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIAdapter1::EnumOutputs operation for the backend. */
    public:virtual HRESULT WINAPI EnumOutputs(::IDXGIAdapter1& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) = 0;
    /** Defines the IDXGIAdapter1::GetDesc operation for the backend. */
    public:virtual HRESULT WINAPI GetDesc(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC * stubArg0) = 0;
    /** Defines the IDXGIAdapter1::CheckInterfaceSupport operation for the backend. */
    public:virtual HRESULT WINAPI CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) = 0;
    /** Defines the IDXGIAdapter1::GetDesc1 operation for the backend. */
    public:virtual HRESULT WINAPI GetDesc1(::IDXGIAdapter1& receiver, DXGI_ADAPTER_DESC1 * stubArg0) = 0;
};

} // namespace odx::dri::dxgi::generic
