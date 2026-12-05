// OpenDX DRI stub generator SHA-256: dfc390673ca4b8e4722f10a33ea5e879e89cd1fbd367e361bb0f03eba564da38
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::native { struct AdapterSelection; }

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3D9. */
class IDirect3D9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3D9Contract() = default;
    /** Defines the IDirect3D9::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) = 0;
    /** Defines the IDirect3D9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDirect3D9& receiver) = 0;
    /** Defines the IDirect3D9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDirect3D9& receiver) = 0;
    /** Defines the IDirect3D9::GetDeviceCaps operation for the backend. */
    public:virtual HRESULT WINAPI GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) = 0;
    /** Defines the IDirect3D9::CreateDevice operation for the backend. */
    public:virtual HRESULT WINAPI CreateDevice(::IDirect3D9& receiver, const ::odx::dri::d3d9::native::AdapterSelection& selection, unsigned int Adapter, D3DDEVTYPE DeviceType, GtkWidget * hFocusWindow, unsigned long BehaviorFlags, D3DPRESENT_PARAMETERS * pPresentationParameters, IDirect3DDevice9 ** ppReturnedDeviceInterface) = 0;
};

} // namespace odx::dri::d3d9::generic
