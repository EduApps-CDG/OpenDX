// OpenDX DRI stub generator SHA-256: 3c93edf818b758ea60bbccf92da5ffcee22512953aa2495dc9d6246edea4bd8f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIFactory5::IsCurrent. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
