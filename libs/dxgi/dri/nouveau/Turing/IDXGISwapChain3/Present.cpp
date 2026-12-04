// OpenDX DRI stub generator SHA-256: 331774dcc652bd4ea0f9afc3c992e939ea7b0ec0ee6a22be02225116175a9ae8
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGISwapChain3::Present. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::nouveau::Turing
