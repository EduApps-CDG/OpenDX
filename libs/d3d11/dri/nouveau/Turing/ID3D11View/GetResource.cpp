// OpenDX DRI stub generator SHA-256: d3d903e844c919877488b443108d63573aee076105b4b3e1d4cf514eb0203080
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11View::GetResource and returns a safe fallback. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    std::fputs("Method ID3D11View::GetResource not implemented\n", stderr);
}

} // namespace odx::dri::d3d11::nouveau::Turing
