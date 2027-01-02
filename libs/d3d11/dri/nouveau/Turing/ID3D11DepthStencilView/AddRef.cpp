// OpenDX DRI stub generator SHA-256: 9336d7e1dd224664a02701a6fea304c39892eda9cd76919fcdadaf69390b5caf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::nouveau::Turing {

/** Uses the shared native implementation of ID3D11DepthStencilView::AddRef. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::nouveau::Turing
