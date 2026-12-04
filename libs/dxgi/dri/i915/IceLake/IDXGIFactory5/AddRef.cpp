// OpenDX DRI stub generator SHA-256: d882404e1a658c0a95203aa0350eca4a9145f5da8c591b79906f4a73cb42a5a5
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
