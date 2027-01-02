// OpenDX DRI stub generator SHA-256: 1e1200073e14df2c551ebb82f3bcfff30127d2e3af2e516bc129469a959004d1
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11Texture2D::AddRef to the previous GPU generation. */
unsigned long WINAPI ID3D11Texture2DStub::AddRef(::ID3D11Texture2D& receiver) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11Texture2DStub::AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpg
