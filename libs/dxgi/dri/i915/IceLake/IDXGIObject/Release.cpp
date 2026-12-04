// OpenDX DRI stub generator SHA-256: ed61635282fd8f4d6a757fda77fbd17c03ece4bad8994e6e80ecb50af915a324
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
