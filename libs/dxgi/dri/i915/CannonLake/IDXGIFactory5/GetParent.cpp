// OpenDX DRI stub generator SHA-256: fcf237dd68c987dadb0008ddac66000c485111edd41db6dfaf872da231d662c8
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
