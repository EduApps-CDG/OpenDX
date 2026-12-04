// OpenDX DRI stub generator SHA-256: f1d3757a3f8592f246443d9cf258a584058416594f9a15ee0eb9c3e37964591b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
