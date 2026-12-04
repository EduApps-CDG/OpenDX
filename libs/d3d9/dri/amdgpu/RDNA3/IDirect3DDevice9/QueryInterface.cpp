// OpenDX DRI stub generator SHA-256: 60a62c2c81d64e3f910fa27d459c68849bf87649ccd6b2a1f9bcd0e2e4053350
#include "../declarations.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA3 {

/** Delegates IDirect3DDevice9::QueryInterface to the previous GPU generation. */
HRESULT IDirect3DDevice9Stub::QueryInterface(::IDirect3DDevice9& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::d3d9::amdgpu::RDNA2::IDirect3DDevice9Stub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA3
