// OpenDX DRI stub generator SHA-256: 2b4bd42720e4b3986af0d726f9be7fe732f984bcb35357a6185364c7a53663dc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Broadwell
