// OpenDX DRI stub generator SHA-256: cc2ae328167d21f14d9868a81139b391419e1e202686e522c3069d2c366b605d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGISwapChain3::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGISwapChain3Stub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
