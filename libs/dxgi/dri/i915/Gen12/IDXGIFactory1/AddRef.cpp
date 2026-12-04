// OpenDX DRI stub generator SHA-256: 0bafe0f0c20a7ccffef5b5e44951699da758298e4874df19228ce685f397c92d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Gen12
