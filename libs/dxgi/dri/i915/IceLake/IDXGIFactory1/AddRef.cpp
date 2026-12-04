// OpenDX DRI stub generator SHA-256: 09ae3509d64308ef08e1cb73e036d7a1d6fef1a09245499c02a2ee2c9278ec25
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
