// OpenDX DRI stub generator SHA-256: fc8ab2cb1240eaa366899415de52e48bb6d21ab0dfd8f0639b91a6fdf9322653
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
