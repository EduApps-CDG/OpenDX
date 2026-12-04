// OpenDX DRI stub generator SHA-256: e20fb6bdf3771eaa3a7994fec4ad8dd1479e4cb59bc97f08af9af1ddd8696610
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
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDXGIObject::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIObject::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDXGIObject::SetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) = 0;
    /** Defines the IDXGIObject::SetPrivateDataInterface operation for the backend. */
    public:virtual HRESULT WINAPI SetPrivateDataInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, const IUnknown * stubArg1) = 0;
    /** Defines the IDXGIObject::GetPrivateData operation for the backend. */
    public:virtual HRESULT WINAPI GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) = 0;
    /** Defines the IDXGIObject::GetParent operation for the backend. */
    public:virtual HRESULT WINAPI GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
};

} // namespace odx::dri::dxgi::generic
