// OpenDX DRI stub generator SHA-256: 8c74d150f2c18be1122709a47191d13792b3ee1df22a2feca509e58e1bc9e887
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceContext::IASetInputLayout and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::IASetInputLayout(::ID3D11DeviceContext& receiver, ID3D11InputLayout * pInputLayout) { //@stub
    std::fputs("Method ID3D11DeviceContext::IASetInputLayout not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
