// OpenDX DRI stub generator SHA-256: 78b8cfbc71597c47a41d5f977c193bafcc147e60e4dae3ff4bcc75613ec60aeb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactoryStub::AddRef(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
