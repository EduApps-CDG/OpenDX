// OpenDX DRI stub generator SHA-256: efc89d76c7885a29e6e73bfb229e21bb7820a15b1c67591e14233dd82510473c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Resource::GetType. */
void WINAPI ID3D11ResourceStub::GetType(::ID3D11Resource& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Resource_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
