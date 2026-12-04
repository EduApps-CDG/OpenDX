// OpenDX DRI stub generator SHA-256: 8a4f609d935b5d5501980d1cbcaa469ff93a0b2b87498a3b3e38b917e4bb95bb
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3D9::QueryInterface. */
HRESULT WINAPI IDirect3D9Stub::QueryInterface(::IDirect3D9& receiver, REFIID riid, void ** ppvObj) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_QueryInterface(receiver, riid, ppvObj);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
