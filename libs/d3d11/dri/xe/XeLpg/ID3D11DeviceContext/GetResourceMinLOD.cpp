// OpenDX DRI stub generator SHA-256: 1d868299e0973873f4c2889939f1338423f33d339de8ae7f2a9351ecbea15c07
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpg {

/** Delegates ID3D11DeviceContext::GetResourceMinLOD to the previous GPU generation. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    return ::odx::dri::d3d11::xe::XeHpc::ID3D11DeviceContextStub::GetResourceMinLOD(receiver, pResource);
}

} // namespace odx::dri::d3d11::xe::XeLpg
