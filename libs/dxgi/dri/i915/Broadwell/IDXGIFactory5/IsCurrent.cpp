// OpenDX DRI stub generator SHA-256: e0606535fb8c092bec3f9975483c62047538a11d77898d62e8094b3bbb0fa3dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
