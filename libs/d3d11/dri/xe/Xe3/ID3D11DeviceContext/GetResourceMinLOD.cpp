// OpenDX DRI stub generator SHA-256: 10bd6966b9f3e13de848c3cb6999158271119d818f6b717747b3dbdac388f175
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3 {

/** Delegates ID3D11DeviceContext::GetResourceMinLOD to the previous GPU generation. */
FLOAT WINAPI ID3D11DeviceContextStub::GetResourceMinLOD(::ID3D11DeviceContext& receiver, ID3D11Resource * pResource) { //@stub
    return ::odx::dri::d3d11::xe::Xe2::ID3D11DeviceContextStub::GetResourceMinLOD(receiver, pResource);
}

} // namespace odx::dri::d3d11::xe::Xe3
