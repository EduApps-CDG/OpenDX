// OpenDX DRI stub generator SHA-256: 270285c2180fbc1eb7cc5e8227991b432a3295b89a5c9129b7680bc3f4508917
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
