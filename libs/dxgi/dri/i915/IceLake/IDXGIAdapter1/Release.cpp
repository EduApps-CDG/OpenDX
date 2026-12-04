// OpenDX DRI stub generator SHA-256: 73bb752ad32ade9d6345e1635d33d941b420878d2cb82858d44de3ca33214611
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapter1Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
