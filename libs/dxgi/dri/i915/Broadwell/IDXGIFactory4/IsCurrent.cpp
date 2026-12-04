// OpenDX DRI stub generator SHA-256: 84bd12a84e35630311250082bc339a7bd20678edb84f60367e657b79b9361b6f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::Broadwell
