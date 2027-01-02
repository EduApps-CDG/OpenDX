// OpenDX DRI stub generator SHA-256: c310c48b55fe9f9a415cfae5bf1b219b0c055a7865b3824c8a4df5ac3138eeae
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11View::GetResource and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11View::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
