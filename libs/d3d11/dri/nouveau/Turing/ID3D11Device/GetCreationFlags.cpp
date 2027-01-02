// OpenDX DRI stub generator SHA-256: 3ca95282ed200c05fa95e0bfadafddef79a0f497d3151b74fd7c61d4095b7b26
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11Device::GetCreationFlags. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
