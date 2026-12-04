// OpenDX DRI stub generator SHA-256: a833a0392a31e418b40156b9e1fc03f3d7dfcf9f5e9e552e9780cefaebcd26df
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
