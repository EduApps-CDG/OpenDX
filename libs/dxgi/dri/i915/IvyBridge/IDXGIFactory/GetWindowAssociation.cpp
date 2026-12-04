// OpenDX DRI stub generator SHA-256: 52f31cfb9d2c28c75add53eb6f26fb256f66b25da1427099912f21cb1f64c8d1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIFactory::GetWindowAssociation to the previous GPU generation. */
HRESULT WINAPI IDXGIFactoryStub::GetWindowAssociation(::odx::dri::NativeCall<HRESULT> native, GtkWidget ** stubArg0) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIFactoryStub::GetWindowAssociation(native, stubArg0);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
