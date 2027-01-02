// OpenDX DRI stub generator SHA-256: 2f96cc1b921af28610bffecee9cc3621affd238f2e6f8606c740f352c22aac02
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11InputLayout::Release. */
unsigned long WINAPI ID3D11InputLayoutStub::Release(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_Release(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
