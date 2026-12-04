// OpenDX DRI stub generator SHA-256: 89448b271c9dd781446e207063c9cd0300bc8c9d29fcbcca099f8b8671cafd0a
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory4::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactory4Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
