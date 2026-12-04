// OpenDX DRI stub generator SHA-256: 39023c5dcd0b9946925116904031be2d53f1cb10fcdaeec45c98a31837cd3510
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter1::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapter1Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
