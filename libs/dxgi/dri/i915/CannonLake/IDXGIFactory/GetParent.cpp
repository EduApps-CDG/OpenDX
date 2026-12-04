// OpenDX DRI stub generator SHA-256: 3960796f5613798f941c301e83d75bb8ea019969ea19ad93bfbecf5bab14de52
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
