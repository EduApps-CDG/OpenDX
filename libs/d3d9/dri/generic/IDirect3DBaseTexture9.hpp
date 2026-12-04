// OpenDX DRI stub generator SHA-256: 3e4eefa5a62dffa29c7a5caf8e8468adf8873bff5f76a0cbb1ad632b150ae92b
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DBaseTexture9. */
class IDirect3DBaseTexture9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DBaseTexture9Contract() = default;
    /** Defines the IDirect3DBaseTexture9::QueryInterface operation for the backend. */
    public:virtual HRESULT QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDirect3DBaseTexture9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::odx::dri::NativeCall<unsigned long> native) = 0;
    /** Defines the IDirect3DBaseTexture9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::odx::dri::NativeCall<unsigned long> native) = 0;
};

} // namespace odx::dri::d3d9::generic
