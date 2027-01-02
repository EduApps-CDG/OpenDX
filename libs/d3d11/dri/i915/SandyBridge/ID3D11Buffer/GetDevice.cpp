// OpenDX DRI stub generator SHA-256: 27d5a2630e7558a402052d24ff383c9100e5f434026d7ff7827ca20846f525f9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Buffer::GetDevice. */
void WINAPI ID3D11BufferStub::GetDevice(::ID3D11Buffer& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
