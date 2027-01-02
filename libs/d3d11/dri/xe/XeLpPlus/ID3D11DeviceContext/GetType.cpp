// OpenDX DRI stub generator SHA-256: b115437c79cfeaaaf0e2c65a509e4221b9e09cbbabf22ab05501afe67be4a813
#include "../declarations.hpp"

namespace odx::dri::d3d11::xe::XeLpPlus {

/** Delegates ID3D11DeviceContext::GetType to the previous GPU generation. */
D3D11_DEVICE_CONTEXT_TYPE WINAPI ID3D11DeviceContextStub::GetType(::ID3D11DeviceContext& receiver) { //@stub
    return ::odx::dri::d3d11::xe::Gen12::ID3D11DeviceContextStub::GetType(receiver);
}

} // namespace odx::dri::d3d11::xe::XeLpPlus
