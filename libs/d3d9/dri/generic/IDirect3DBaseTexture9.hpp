// OpenDX DRI stub generator SHA-256: 42475692a78939609a83210aa456a1051ae1ea746ee927093f3dea4382e390b0
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DBaseTexture9. */
class IDirect3DBaseTexture9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DBaseTexture9Contract() = default;
    /** Defines the IDirect3DBaseTexture9::QueryInterface operation for the backend. */
    public:virtual HRESULT QueryInterface(::IDirect3DBaseTexture9& receiver, REFIID stubArg0, void ** stubArg1) = 0;
    /** Defines the IDirect3DBaseTexture9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDirect3DBaseTexture9& receiver) = 0;
    /** Defines the IDirect3DBaseTexture9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDirect3DBaseTexture9& receiver) = 0;
};

} // namespace odx::dri::d3d9::generic
