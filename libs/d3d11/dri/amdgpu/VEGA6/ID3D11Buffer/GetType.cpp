// OpenDX DRI stub generator SHA-256: c918bc59dba021cf691de855a2b000cb933e68caee81b17034a9e0a599eaa68c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of ID3D11Buffer::GetType. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
