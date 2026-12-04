// OpenDX DRI stub generator SHA-256: 44192e0853248aa35bf160ffeb8f93eecc47a63e1500f4b34a7d3a944dab1076
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
