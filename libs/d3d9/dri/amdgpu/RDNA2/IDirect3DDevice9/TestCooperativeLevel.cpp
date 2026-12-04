// OpenDX DRI stub generator SHA-256: d67f1378e69e802c6cd7948bc54bac9de82843d3650cf66f74e36f6c15a54a8f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3DDevice9::TestCooperativeLevel. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
