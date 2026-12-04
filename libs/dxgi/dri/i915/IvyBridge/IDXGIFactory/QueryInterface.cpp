// OpenDX DRI stub generator SHA-256: ba89ec0dbf91c078a67bda6440bc1db9c325c62bfdd8f227902fb7338465d5ad
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::QueryInterface(::odx::dri::NativeCall<HRESULT> native, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::QueryInterface(native, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
