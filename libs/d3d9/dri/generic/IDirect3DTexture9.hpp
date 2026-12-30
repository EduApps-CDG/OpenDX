// OpenDX DRI stub generator SHA-256: 5728f147e35181350156e6eafa81a7db533951b035b3d2e9860e666d8b2126fa
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DTexture9. */
class IDirect3DTexture9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DTexture9Contract() = default;
    /** Defines the IDirect3DTexture9::QueryInterface operation for the backend. */
    public:virtual HRESULT QueryInterface(::IDirect3DTexture9& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDirect3DTexture9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDirect3DTexture9& receiver) = 0;
    /** Defines the IDirect3DTexture9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDirect3DTexture9& receiver) = 0;
    /** Defines the IDirect3DTexture9::GetLevelDesc operation for the backend. */
    public:virtual HRESULT WINAPI GetLevelDesc(::IDirect3DTexture9& receiver, unsigned int level, D3DSURFACE_DESC * description) = 0;
    /** Defines the IDirect3DTexture9::GetSurfaceLevel operation for the backend. */
    public:virtual HRESULT WINAPI GetSurfaceLevel(::IDirect3DTexture9& receiver, unsigned int level, IDirect3DSurface9 ** surface) = 0;
    /** Defines the IDirect3DTexture9::LockRect operation for the backend. */
    public:virtual HRESULT WINAPI LockRect(::IDirect3DTexture9& receiver, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) = 0;
    /** Defines the IDirect3DTexture9::UnlockRect operation for the backend. */
    public:virtual HRESULT WINAPI UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) = 0;
};

} // namespace odx::dri::d3d9::generic
