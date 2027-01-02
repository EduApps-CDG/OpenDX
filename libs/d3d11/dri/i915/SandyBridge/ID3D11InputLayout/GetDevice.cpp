// OpenDX DRI stub generator SHA-256: 296da6f57fd15d7c408a8d516b0cc70891a94e002c21fbf2bdc1def4776be771
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11InputLayout::GetDevice. */
void WINAPI ID3D11InputLayoutStub::GetDevice(::ID3D11InputLayout& receiver, ID3D11Device ** ppDevice) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_GetDevice(receiver, ppDevice);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
