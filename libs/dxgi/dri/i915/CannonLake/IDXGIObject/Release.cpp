// OpenDX DRI stub generator SHA-256: bf05d72a4222969f337153a58968cd64683e985ea7cee40a848dbf33dd4a922e
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::Release(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
