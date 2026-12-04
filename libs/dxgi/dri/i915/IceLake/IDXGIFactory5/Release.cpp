// OpenDX DRI stub generator SHA-256: 341e54c880aa50d0b0f44953a56a97898ee60ce52278461cb0574f45e12d801b
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory5::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactory5Stub::Release(native);
}

} // namespace odx::dri::dxgi::i915::IceLake
