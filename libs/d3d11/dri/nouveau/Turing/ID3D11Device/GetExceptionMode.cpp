// OpenDX DRI stub generator SHA-256: 111271edbfcb2e7f8ab7ec2956ab60ff883c615c78f942727eec28249ab9f6e0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Device::GetExceptionMode and returns a safe fallback. */
unsigned int WINAPI ID3D11DeviceStub::GetExceptionMode(::ID3D11Device& receiver) { //@stub
    std::fputs("Method ID3D11Device::GetExceptionMode not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
