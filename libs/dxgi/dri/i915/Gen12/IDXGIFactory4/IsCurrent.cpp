// OpenDX DRI stub generator SHA-256: 5bc122ff1a0ab89e59da3a35a23783887f5c21133f88ebae1203a3715da0a448
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
