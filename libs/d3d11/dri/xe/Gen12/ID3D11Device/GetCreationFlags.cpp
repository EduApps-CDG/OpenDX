// OpenDX DRI stub generator SHA-256: b8d469eda7ddf0acc548feffcae040bd2f53cea1b67f7f164e874a60587b0467
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Device::GetCreationFlags. */
unsigned int WINAPI ID3D11DeviceStub::GetCreationFlags(::ID3D11Device& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11Device_GetCreationFlags(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
