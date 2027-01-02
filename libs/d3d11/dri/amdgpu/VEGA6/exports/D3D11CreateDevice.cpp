// OpenDX DRI stub generator SHA-256: e222b1903bad3c9de18052adcb1da00a6d7278d3249f4a627f5fd1f7c80cd182
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d11::amdgpu::VEGA6 {

/** Uses the shared native implementation of D3D11CreateDevice. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) {
    return ::odx::dri::d3d11::native::nativeD3D11CreateDevice(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7, stubArg8, stubArg9);
}

} // namespace odx::dri::d3d11::amdgpu::VEGA6
