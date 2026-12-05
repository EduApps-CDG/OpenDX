// OpenDX DRI stub generator SHA-256: 9649a9783193d54ba6686243b8aad2a4f6d86e445c74bcdb9f52e285fe9a4482
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d9::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDirect3D9::GetDeviceCaps. */
HRESULT WINAPI IDirect3D9Stub::GetDeviceCaps(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DCAPS9 * caps) {
    return ::odx::dri::d3d9::native::Access::IDirect3D9_GetDeviceCaps(receiver, adapter, type, caps);
}

} // namespace odx::dri::d3d9::amdgpu::RDNA2
