// OpenDX DRI stub generator SHA-256: 373dc63a90c1f8bf076b6be54d2e198f6b9e22286a04533f233555ed04f438ca
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory::GetParent to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetParent(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactoryStub::GetParent(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Gen12
