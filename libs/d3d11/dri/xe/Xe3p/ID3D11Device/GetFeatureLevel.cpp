// OpenDX DRI stub generator SHA-256: f0936d79e994ebb6f15ed4d707896fb37dce1c273c4cb92207d9eec251bd87f4
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::Xe3p {

/** Delegates ID3D11Device::GetFeatureLevel to the previous GPU generation. */
D3D_FEATURE_LEVEL WINAPI ID3D11DeviceStub::GetFeatureLevel(::ID3D11Device& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Xe3::ID3D11DeviceStub::GetFeatureLevel(receiver);
}

} // namespace odx::dri::d3d11::xe::Xe3p
