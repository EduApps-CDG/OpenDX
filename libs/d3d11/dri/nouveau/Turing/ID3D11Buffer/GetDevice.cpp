// OpenDX DRI stub generator SHA-256: 3a7be5863a9d375b49a8cd95f452376c418b3dc6d785260eb3b0ec9e9387c511
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::GetDevice and returns a safe fallback. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11Buffer::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
