// OpenDX DRI stub generator SHA-256: f111415d425694f7273c19024cd31b2f94c5a3d905003428022b37ccbaa079da
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11InputLayout::AddRef. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
