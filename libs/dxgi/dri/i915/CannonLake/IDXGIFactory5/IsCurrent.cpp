// OpenDX DRI stub generator SHA-256: 9bed38f26f82221adfae0e0c9bf383caa6df5c68adbd439ba41528d9845102f1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::i915::CannonLake
