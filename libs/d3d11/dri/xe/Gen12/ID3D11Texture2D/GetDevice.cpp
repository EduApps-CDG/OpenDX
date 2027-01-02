// OpenDX DRI stub generator SHA-256: 2ab23d0e9866df6bdd7dc6a50e272bd777d1175d57009646daf58e05a791512b
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Texture2D::GetDevice. */
void WINAPI ID3D11Texture2DStub::GetDevice(::ID3D11Texture2D& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11Texture2D_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
