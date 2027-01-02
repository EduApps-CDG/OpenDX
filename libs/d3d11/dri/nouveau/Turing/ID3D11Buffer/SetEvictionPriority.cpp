// OpenDX DRI stub generator SHA-256: a609b212c7175733a4c26fff89e7ff7791cc74317ea40f09b7f8e9748bdbc39c
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Buffer::SetEvictionPriority and returns a safe fallback. */
void WINAPI ID3D11BufferStub::SetEvictionPriority(::ID3D11Buffer& receiver, unsigned int EvictionPriority) { //@stub
    std::fputs("Method ID3D11Buffer::SetEvictionPriority not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
