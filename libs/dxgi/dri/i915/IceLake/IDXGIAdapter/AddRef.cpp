// OpenDX DRI stub generator SHA-256: 3fc62760d30bac83ac0e2c25fd215fe7ebc73238810dc9925ecf414e5de790b6
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
