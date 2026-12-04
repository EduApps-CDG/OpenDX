// OpenDX DRI stub generator SHA-256: d118803812edfc7ce5ba4b60614e8efe124922f76fea7ae42223a82090dcee3b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
