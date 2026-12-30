// OpenDX DRI stub generator SHA-256: 73323bfc94e7d97f6edbb4feb16bf7c23e94d4350e177ef628e38ae17a3355e0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDirect3D9::AddRef. */
unsigned long WINAPI IDirect3D9Stub::AddRef(::IDirect3D9& receiver) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_AddRef(receiver);
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
