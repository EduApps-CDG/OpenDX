// OpenDX DRI stub generator SHA-256: 40414eaa182533580f0223f0f8f5054d07f21b66e18acd1031b116fe3f9e96e4
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of D3D11CreateDevice. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) {
    return ::odx::dri::d3d11::native::nativeD3D11CreateDevice(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7, stubArg8, stubArg9);
}

} // namespace odx::dri::d3d11::xe::Gen12
