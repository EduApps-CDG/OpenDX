// OpenDX DRI stub generator SHA-256: fec0dee4305eb88cbfb1ec10efb5c146c3e7145454ca7207614c4d7c94036831
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe2 {

/** Delegates D3D11CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) { //@stub
    return ::odx::dri::d3d11::xe::XeLpg::D3D11CreateDevice(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7, stubArg8, stubArg9);
}

} // namespace odx::dri::d3d11::xe::Xe2
