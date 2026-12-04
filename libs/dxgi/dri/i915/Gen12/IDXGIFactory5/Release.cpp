// OpenDX DRI stub generator SHA-256: abd81c674f9d9fdc8718016c7fda75974b20101b24b59c00e031f41d9eb437e5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
