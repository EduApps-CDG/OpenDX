// OpenDX DRI stub generator SHA-256: ba2f0ddafb89ef752b8df2f87209f11733b790fe9ed140872ec49dab749bbde9
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DTexture9. */
class IDirect3DTexture9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DTexture9Contract() = default;
    /** Defines the IDirect3DTexture9::QueryInterface operation for the backend. */
    public:virtual HRESULT QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDirect3DTexture9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3DTexture9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3DTexture9::LockRect operation for the backend. */
    public:virtual HRESULT WINAPI LockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level, D3DLOCKED_RECT * locked, const RECT * rect, unsigned long flags) = 0;
    /** Defines the IDirect3DTexture9::UnlockRect operation for the backend. */
    public:virtual HRESULT WINAPI UnlockRect(::odx::dri::NativeCall<HRESULT> native, unsigned int level) = 0;
};

} // namespace odx::dri::d3d9::generic
