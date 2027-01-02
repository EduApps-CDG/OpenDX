// OpenDX DRI stub generator SHA-256: 3d491c04dca407fac6017f76a0ee49fcbdef9271ec56a402fa9992b0eac5fbb0
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::xe::Gen12 {

/** Uses the shared native implementation of ID3D11InputLayout::QueryInterface. */
HRESULT WINAPI ID3D11InputLayoutStub::QueryInterface(::ID3D11InputLayout& receiver, REFIID stubArg0, void ** stubArg1) {
    return ::odx::dri::d3d11::native::Access::ID3D11InputLayout_QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::d3d11::xe::Gen12
