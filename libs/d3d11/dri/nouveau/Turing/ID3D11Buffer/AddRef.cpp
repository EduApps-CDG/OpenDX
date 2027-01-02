// OpenDX DRI stub generator SHA-256: 91332db02c08086d51e0443f4d312b9421a4016e2eed629f7b6006bab7ae6c47
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11BufferStub::AddRef(::ID3D11Buffer& receiver) { //@stub
    std::fputs("Method ID3D11Buffer::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
