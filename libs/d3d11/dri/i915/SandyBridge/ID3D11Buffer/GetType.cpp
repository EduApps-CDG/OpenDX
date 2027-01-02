// OpenDX DRI stub generator SHA-256: 0ec03451204c72245efcca8e9fc20e288f67deade74ee6bf1d0bd4eb16e3f4a5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11Buffer::GetType. */
void WINAPI ID3D11BufferStub::GetType(::ID3D11Buffer& receiver, D3D11_RESOURCE_DIMENSION * pResourceDimension) {
    return ::odx::dri::d3d11::native::Access::ID3D11Buffer_GetType(receiver, pResourceDimension);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
