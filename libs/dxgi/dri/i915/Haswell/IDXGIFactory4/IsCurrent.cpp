// OpenDX DRI stub generator SHA-256: f3f7d025ed219a3c597bb0c5d9f4902aae79219cfa6f98a8c0b5fc65b952364a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
