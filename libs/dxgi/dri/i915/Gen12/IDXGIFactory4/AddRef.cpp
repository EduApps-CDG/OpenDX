// OpenDX DRI stub generator SHA-256: 19e8a58fffa8a1af2a3ab6194292a3e64b4bc49773c64d52c260a3d30db7aeb8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
