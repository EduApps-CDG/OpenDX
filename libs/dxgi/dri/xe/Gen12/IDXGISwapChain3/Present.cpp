// OpenDX DRI stub generator SHA-256: 037dcfbb20562b499ac0fcc3ffc6cbf03c0cce815a00bdd5929b4acb042d19b2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGISwapChain3::Present. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::xe::Gen12
