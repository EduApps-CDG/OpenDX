// OpenDX DRI stub generator SHA-256: 117d757338d83f2bee0abb1ac833d883643cc681af696b92bba8db894a156bf0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::Release. */
unsigned long WINAPI ID3D11DeviceStub::Release(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
