// OpenDX DRI stub generator SHA-256: 3c9c0d623d46b123668903c64bc1d1cf26c3da8edbb2b0f8337e5e905d113fc1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory5::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactory5Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::CannonLake
