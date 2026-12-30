// OpenDX DRI stub generator SHA-256: 9d6e3a8bfcedaada734efdd1745a79028ad235209852ad44eaa1d3be5f61df6e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DTexture9::UnlockRect. */
HRESULT WINAPI IDirect3DTexture9Stub::UnlockRect(::IDirect3DTexture9& receiver, unsigned int level) {
    return ::odx::dri::d3d9::native::Access::IDirect3DTexture9_UnlockRect(receiver, level);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
