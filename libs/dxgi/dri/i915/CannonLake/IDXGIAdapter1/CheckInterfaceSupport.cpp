// OpenDX DRI stub generator SHA-256: 7c5471f09601b8e99824c7954d8425ed5db9fcc88eff9e5cf683267cbe05ad07
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter1::CheckInterfaceSupport to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapter1Stub::CheckInterfaceSupport(::IDXGIAdapter1& receiver, REFIID stubArg0, std::int64_t * stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapter1Stub::CheckInterfaceSupport(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
