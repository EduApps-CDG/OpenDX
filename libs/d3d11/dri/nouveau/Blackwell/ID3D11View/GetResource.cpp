// OpenDX DRI stub generator SHA-256: 975e6e3a3fe8363b55349768f1b33d1bbaa43494d6d77380f2b8573dc040b778
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Blackwell {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::nouveau::AdaLovelace::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::nouveau::Blackwell
