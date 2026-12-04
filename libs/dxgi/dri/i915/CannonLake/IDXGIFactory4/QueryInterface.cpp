// OpenDX DRI stub generator SHA-256: f704ff8de6cad7b90d3590b178d80d45fa62518f3292e5f477d33dadefffb7c3
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory4::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory4Stub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory4Stub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
