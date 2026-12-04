// OpenDX DRI stub generator SHA-256: fef6f7c8876e08524e6fbd98ba6090bb0a5c87fc3b38bc2352510a938feff73e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
