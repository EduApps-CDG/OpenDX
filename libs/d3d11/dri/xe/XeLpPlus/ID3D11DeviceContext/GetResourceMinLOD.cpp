// OpenDX DRI stub generator SHA-256: 98b8044fe8ed65aa00a96f452d0bdbdc62c8030bc8b6b75bf68eb59bad46b32f
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::GetResourceMinLOD to the previous GPU generation. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::GetResourceMinLOD(receiver, pResource);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
