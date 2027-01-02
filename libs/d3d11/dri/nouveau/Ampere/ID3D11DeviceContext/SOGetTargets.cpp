// OpenDX DRI stub generator SHA-256: 1d46e287408409d397411ea57b87f38d2d2f4767c6597046a4e43d5960d1c316
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::SOGetTargets to the previous GPU generation. */
void WINAPI ID3D11DeviceContextStub::SOGetTargets(::ID3D11DeviceContext& receiver, unsigned int NumBuffers, ID3D11Buffer ** ppSOTargets) { //@stub
    ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::SOGetTargets(receiver, NumBuffers, ppSOTargets);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
