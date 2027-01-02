// OpenDX DRI stub generator SHA-256: 55ac727aa37cc699691ff9d723fbc144925ca2775b62dba8e39fc532df19c65b
#include "../declarations.hpp"

namespace odx::dri::d3d11::i915::IceLake {

/** Delegates D3D11CreateDevice to the previous GPU generation. */
HRESULT WINAPI D3D11CreateDevice(IDXGIAdapter * stubArg0, D3D_DRIVER_TYPE stubArg1, HMODULE stubArg2, unsigned int stubArg3, const D3D_FEATURE_LEVEL * stubArg4, unsigned int stubArg5, unsigned int stubArg6, ID3D11Device ** stubArg7, D3D_FEATURE_LEVEL * stubArg8, ID3D11DeviceContext ** stubArg9) { //@stub
    return ::odx::dri::d3d11::i915::CannonLake::D3D11CreateDevice(stubArg0, stubArg1, stubArg2, stubArg3, stubArg4, stubArg5, stubArg6, stubArg7, stubArg8, stubArg9);
}

} // namespace odx::dri::d3d11::i915::IceLake
