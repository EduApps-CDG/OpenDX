// OpenDX DRI stub generator SHA-256: 29fc4a3db2aaf7e1da0935b35952fb9dc75f15d131be26010b9ba92b6e8c8a14
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
