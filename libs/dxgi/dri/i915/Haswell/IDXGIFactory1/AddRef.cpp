// OpenDX DRI stub generator SHA-256: d195766a9fbf9db678a1ab799bd0827ca4f8c02460d14d6693e19d507050213f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
