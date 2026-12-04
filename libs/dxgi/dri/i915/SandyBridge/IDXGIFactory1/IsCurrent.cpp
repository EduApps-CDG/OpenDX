// OpenDX DRI stub generator SHA-256: 0c6fea68c6b2f0976471bdc16ab368d58cb42bc7c3a47c9b3efec20dadad5584
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory1::IsCurrent. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
