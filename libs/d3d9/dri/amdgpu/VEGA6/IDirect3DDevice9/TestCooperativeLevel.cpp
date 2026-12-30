// OpenDX DRI stub generator SHA-256: 024645e6fc672efab392fa573612d356315ee9aaeea11a8ed88d1a6db98cfe26
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3DDevice9::TestCooperativeLevel. */
HRESULT WINAPI IDirect3DDevice9Stub::TestCooperativeLevel(::IDirect3DDevice9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3DDevice9_TestCooperativeLevel(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
