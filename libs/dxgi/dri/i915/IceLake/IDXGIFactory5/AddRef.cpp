// OpenDX DRI stub generator SHA-256: d9d754b65c7ebe101ab284f8e537058c83c3da0f72644c0e942d41de44943f96
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
