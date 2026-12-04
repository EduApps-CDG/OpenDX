// OpenDX DRI stub generator SHA-256: 3b7351e0cd0fbc6f2405bf6ec6cd0712c02e7df5fbb6860090e84e1024c48b08
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Skylake
