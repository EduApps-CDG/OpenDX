// OpenDX DRI stub generator SHA-256: e9679ab72a81900b3a0b26716f37b5b9250a4fae8cd53161caeee71c9f3cb5b1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11Buffer::GetDevice. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::xe::Gen12
