// OpenDX DRI stub generator SHA-256: cd7ec43a7b61d92f2925a82ac7143b224dd9e8a79d2b6446eb89aaee51854de5
#include "../declarations.hpp"

namespace odx::dri::d3d11::nouveau::Ampere {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::nouveau::Turing::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Ampere
