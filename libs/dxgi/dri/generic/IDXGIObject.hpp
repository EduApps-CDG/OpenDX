// OpenDX DRI stub generator SHA-256: 913e1b9fddc0089c7371c2525de6d15d1cd2935db179d88116d282fe3b9eaa85
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <dxgi.h>
#include <dxgi1_4.h>
#include <dxgi1_5.h>

namespace odx::dri::dxgi::generic {

/** Defines the native SDK operations required for IDXGIObject. */
class IDXGIObjectContract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDXGIObjectContract() = default;
    /** Defines the IDXGIObject::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIObject::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDXGIObject& receiver) = 0;
    /** Defines the IDXGIObject::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDXGIObject& receiver) = 0;
    /** Defines the IDXGIObject::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIObject::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::IDXGIObject& receiver, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIObject::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::IDXGIObject& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIObject::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::IDXGIObject& receiver, REFIID stubArg0, void ** stubArg1) = 0;
};

} // namespace odx::dri::dxgi::generic
