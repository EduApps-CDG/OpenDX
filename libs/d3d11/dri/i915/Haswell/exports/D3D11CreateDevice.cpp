// OpenDX DRI stub generator SHA-256: 8eab49904c704be94ee5cbbe2ec23941e95d93132f7978e84b719d6d81b87329
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::Haswell {

/** Delegates D3D11CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) { //@stub
    return ::odx::dri::d3d11::i915::IvyBridge::D3D11CreateDevice(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7, stubArg8, stubArg9);
}

} // namespace odx::dri::d3d11::i915::Haswell
