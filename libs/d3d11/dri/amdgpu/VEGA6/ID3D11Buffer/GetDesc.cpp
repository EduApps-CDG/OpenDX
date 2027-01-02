// OpenDX DRI stub generator SHA-256: 0fd09d1853c608d6da627c1386c73a491ccc83c30221754e362f5effe20b5eec
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Buffer::GetDesc. */
void WINAPI ID3D11BufferStub::GetDesc(::ID3D11Buffer& receiver, D3D11_BUFFER_DESC * pDesc) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetDesc(receiver, pDesc);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
