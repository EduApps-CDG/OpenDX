// OpenDX DRI stub generator SHA-256: 1624000af54efcb1f79e7eab4196db2a772ca2cce460030a00a88077f7d28727
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11View::AddRef. */
unsigned long WINAPI ID3D11ViewStub::AddRef(::ID3D11View& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11View_AddRef(receiver);
}

} // namespace odx::dri::d3d11::xe::Gen12
