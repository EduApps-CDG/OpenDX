// OpenDX DRI stub generator SHA-256: fef2fd2dec99539734b8cb9a3ee972393e22946e33c8d910afa0a8a78691644d
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates CreateDXGIFactory1 to the previous GPU generation. */
HRESULT WINAPI CreateDXGIFactory1(::odx::dri::NativeCall<HRESULT> native, REFIID iid, void ** factory) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::CreateDXGIFactory1(native, iid, factory);
}

} // namespace odx::dri::dxgi::i915::CannonLake
