// OpenDX DRI stub generator SHA-256: e169dddfb7c3d52a6d71b01aa9f2fcd3dfc53191e5172c76baf3da93f2f9659c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::odx::dri::NativeCall<unsigned long> native) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIObjectStub::AddRef(native);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
