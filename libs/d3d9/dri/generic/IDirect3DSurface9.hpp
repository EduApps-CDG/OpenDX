// OpenDX DRI stub generator SHA-256: 7a141b7ea0ddd8849e03b921bd078fc344a0592cf97f59d473786c27396e9694
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DSurface9. */
class IDirect3DSurface9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DSurface9Contract() = default;
    /** Defines the IDirect3DSurface9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDirect3DSurface9& receiver) = 0;
    /** Defines the IDirect3DSurface9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDirect3DSurface9& receiver) = 0;
    /** Defines the IDirect3DSurface9::GetDesc operation for the backend. */
    public:virtual HRESULT WINAPI GetDesc(::IDirect3DSurface9& receiver, D3DSURFACE_DESC * description) = 0;
    /** Defines the IDirect3DSurface9::LockRect operation for the backend. */
    public:virtual HRESULT WINAPI LockRect(::IDirect3DSurface9& receiver, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) = 0;
    /** Defines the IDirect3DSurface9::UnlockRect operation for the backend. */
    public:virtual HRESULT WINAPI UnlockRect(::IDirect3DSurface9& receiver) = 0;
};

} // namespace odx::dri::d3d9::generic
