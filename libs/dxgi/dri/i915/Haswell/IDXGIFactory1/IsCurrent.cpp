// OpenDX DRI stub generator SHA-256: 57df79ed5a9ca136af616150ff47485ea6557273d7b91b4e4b903dc70481233c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
