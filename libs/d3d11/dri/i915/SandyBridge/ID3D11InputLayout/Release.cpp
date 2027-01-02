// OpenDX DRI stub generator SHA-256: 2f61dbae8cdf3ffb9c292d7852f5f46da1958795072b811d7ae28ea5adfebfaa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11InputLayout::Release. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_Release(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
