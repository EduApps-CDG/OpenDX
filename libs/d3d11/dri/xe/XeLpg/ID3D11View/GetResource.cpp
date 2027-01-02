// OpenDX DRI stub generator SHA-256: 6535dc6df038c7a527738b9caf4c583b66ff31587820a567859fc6c566e2b6c7
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11View::GetResource to the previous GPU generation. */
void WINAPI ID3D11ViewStub::GetResource(::ID3D11View& receiver, ID3D11Resource ** ppResource) { //@stub
    ::odx::dri::d3d11::xe::XeHpc::ID3D11ViewStub::GetResource(receiver, ppResource);
}

} // namespace odx::dri::d3d11::xe::XeLpg
