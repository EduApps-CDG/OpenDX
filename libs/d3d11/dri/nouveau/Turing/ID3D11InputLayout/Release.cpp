// OpenDX DRI stub generator SHA-256: 56a218466b787c1d4a8159cf6f848aeae9989ae4dd35716959e4bd5013593889
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11InputLayout::Release. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_Release(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
