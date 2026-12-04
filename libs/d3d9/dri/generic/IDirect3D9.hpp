// OpenDX DRI stub generator SHA-256: d05a1a2b2a5abb17b55f10139652c5aece2172526d038d16e6ebe7104e2fbd19
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3D9. */
class IDirect3D9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3D9Contract() = default;
    /** Defines the IDirect3D9::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID riid, void ** ppvObj) = 0;
    /** Defines the IDirect3D9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3D9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3D9::CreateDevice operation for the backend. */
    public:virtual HRESULT WINAPI CreateDevice(::odx::dri::NativeCall<HRESULT> native, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) = 0;
};

} // namespace odx::dri::d3d9::generic
