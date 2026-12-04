// OpenDX DRI stub generator SHA-256: 2996949d61fa742a500b81b9dafb719f488c4359c51625b53404bb785c5c1834
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
