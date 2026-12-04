// OpenDX DRI stub generator SHA-256: 0aca1bd8f973614cb22e3caa7577e7a9b98bec481f4576fed6d8aee2928a4dcc
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIAdapter. */
class IDXGIAdapterContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIAdapterContract() = default;
    /** Defines the IDXGIAdapter::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIAdapter::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIAdapter& receiver) = 0;
    /** Defines the IDXGIAdapter::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIAdapter& receiver) = 0;
    /** Defines the IDXGIAdapter::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIAdapter::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIAdapter& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIAdapter::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIAdapter& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIAdapter::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIAdapter::EnumOutputs operation for the backend. */
    public:virtual HRESULT WINAPI EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) = 0;
    /** Defines the IDXGIAdapter::GetDesc operation for the backend. */
    public:virtual HRESULT WINAPI GetDesc(::IDXGIAdapter& receiver, DXGI_ADAPTER_DESC * stubArg0) = 0;
    /** Defines the IDXGIAdapter::CheckInterfaceSupport operation for the backend. */
    public:virtual HRESULT WINAPI CheckInterfaceSupport(::IDXGIAdapter& receiver, REFIID stubArg0, std::int64_t * stubArg1) = 0;
};

} // namespace odx::dri::dxgi::generic
