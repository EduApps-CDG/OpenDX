// OpenDX DRI stub generator SHA-256: aea1a292440de3b0312dfeeeb291302bb08516f88bbc4edfe67d4aa779a9af55
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11DeviceContextStub::AddRef(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
