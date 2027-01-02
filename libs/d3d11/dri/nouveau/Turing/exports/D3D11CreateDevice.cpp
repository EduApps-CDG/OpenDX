// OpenDX DRI stub generator SHA-256: bb00dbd49551f748a76f8d6ac7f375776b58f2b7a4062b32b5c66a0bfc09915d
#include "../declarations.hpp"
#include "../../../generic/native/exports.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of D3D11CreateDevice. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) {
    return ::odx::dri::d3d11::native::nativeD3D11CreateDevice(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7, stubArg8, stubArg9);
}

} // namespace odx::dri::d3d11::nouveau::Turing
