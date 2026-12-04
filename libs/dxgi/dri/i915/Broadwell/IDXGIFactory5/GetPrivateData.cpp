// OpenDX DRI stub generator SHA-256: ba547b9b29cd0e04c4a058eb49c4b1888da73807b209e7f65b07ac9b9e5a69fd
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Broadwell {

/** Delegates IDXGIFactory5::GetPrivateData to the previous GPU generation. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    return ::odx::dri::dxgi::i915::Haswell::IDXGIFactory5Stub::GetPrivateData(native, stubArg0, stubArg1, stubArg2);
}

} // namespace odx::dri::dxgi::i915::Broadwell
