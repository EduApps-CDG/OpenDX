// OpenDX DRI stub generator SHA-256: 9363ba1209f9132aa082e59340c05175326fa28a0eee8bd914b40d6b9adb3274
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIObject::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIObjectStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
