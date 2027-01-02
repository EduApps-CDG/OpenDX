// OpenDX DRI stub generator SHA-256: 3a16584d60c5ca8413212cf5db02ffcdcfd12fdd8b595e3eee64b89975d37c6a
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::xe::Gen12 {

/** Reports an unimplemented ID3D11DeviceContext::GetDevice and returns a safe fallback. */
void WINAPI ID3D11DeviceContextStub::GetDevice(::ID3D11DeviceContext& receiver, ID3D11Device ** ppDevice) { //@stub
    std::fputs("Method ID3D11DeviceContext::GetDevice not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::xe::Gen12
