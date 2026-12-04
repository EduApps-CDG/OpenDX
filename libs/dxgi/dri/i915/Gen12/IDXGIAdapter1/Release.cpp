// OpenDX DRI stub generator SHA-256: a7c0bc4cd66d569a0543c75b124c3d026f8a92f0b93693da8fc529c179ab634b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
