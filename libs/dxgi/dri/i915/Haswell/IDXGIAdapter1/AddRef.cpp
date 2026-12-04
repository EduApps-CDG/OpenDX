// OpenDX DRI stub generator SHA-256: 7ab61a3adee4066241423f5a6a3009e9d07e71bb3d6b0ed8d4068f84954e2811
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::Haswell
