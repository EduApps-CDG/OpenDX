// OpenDX DRI stub generator SHA-256: b61d8bbf4bde6dfe6bac45e9b3b5fd6e062d8b96e9d51f10693e888a82e6737e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11InputLayout::QueryInterface. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
