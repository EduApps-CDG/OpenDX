// OpenDX DRI stub generator SHA-256: b3e94ea536069061283f4fc86204568c69b49d8d110765980cda3a8cff9ad6ee
#pragma once
#include "../../../opendx/gpu/dri.hpp"
#include "../../pixel_shader.hpp"
#include <d3d9.h>

namespace odx::dri::d3d9::generic {

/** Defines the native SDK operations required for IDirect3DPixelShader9. */
class IDirect3DPixelShader9Contract {
    /** Destroys a DRI instance through its internal contract. */
    public:virtual ~IDirect3DPixelShader9Contract() = default;
    /** Defines the IDirect3DPixelShader9::QueryInterface operation for the backend. */
    public:virtual HRESULT WINAPI QueryInterface(::IDirect3DPixelShader9& receiver, REFIID riid, void ** object) = 0;
    /** Defines the IDirect3DPixelShader9::AddRef operation for the backend. */
    public:virtual unsigned long WINAPI AddRef(::IDirect3DPixelShader9& receiver) = 0;
    /** Defines the IDirect3DPixelShader9::Release operation for the backend. */
    public:virtual unsigned long WINAPI Release(::IDirect3DPixelShader9& receiver) = 0;
    /** Defines the IDirect3DPixelShader9::GetDevice operation for the backend. */
    public:virtual HRESULT WINAPI GetDevice(::IDirect3DPixelShader9& receiver, IDirect3DDevice9 ** device) = 0;
    /** Defines the IDirect3DPixelShader9::GetFunction operation for the backend. */
    public:virtual HRESULT WINAPI GetFunction(::IDirect3DPixelShader9& receiver, void * data, unsigned int * size) = 0;
    /** Defines the IDirect3DPixelShader9::program operation for the backend. */
    public:virtual D3D9PixelShaderBytecode program(::IDirect3DPixelShader9& receiver) const = 0;
    /** Defines the IDirect3DPixelShader9::executable operation for the backend. */
    public:virtual const D3D9PixelShaderExecutable * executable(::IDirect3DPixelShader9& receiver) const = 0;
};

} // namespace odx::dri::d3d9::generic
