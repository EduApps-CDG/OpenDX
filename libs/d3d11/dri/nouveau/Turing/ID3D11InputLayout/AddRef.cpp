// OpenDX DRI stub generator SHA-256: ec90fa0970baf1cc64e3b840821b9c4c92d227993d01a70fea0bac71141e12f6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11InputLayout::AddRef. */
unsigned long WINAPI ID3D11InputLayoutStub::AddRef(::ID3D11InputLayout& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
