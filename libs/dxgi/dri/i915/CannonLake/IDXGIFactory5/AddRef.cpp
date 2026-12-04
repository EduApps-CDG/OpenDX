// OpenDX DRI stub generator SHA-256: c873240a50cdc29c5d53797b38e44040b07f9140e960e4267d4a8cb39c280e87
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
