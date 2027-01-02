// OpenDX DRI stub generator SHA-256: 68dd649470b37ad8362a665a9cbef5be5fccd1d27d83a08078e8e8eba72e906c
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::d3d11::i915::SandyBridge {

/** Uses the shared native implementation of ID3D11DepthStencilView::AddRef. */
unsigned long WINAPI ID3D11DepthStencilViewStub::AddRef(::ID3D11DepthStencilView& receiver) {
    return ::odx::dri::d3d11::native::Access::ID3D11DepthStencilView_AddRef(receiver);
}

} // namespace odx::dri::d3d11::i915::SandyBridge
