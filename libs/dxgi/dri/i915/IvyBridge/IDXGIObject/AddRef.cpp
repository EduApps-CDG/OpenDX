// OpenDX DRI stub generator SHA-256: 0da82ef0914b261eb753fa53f176480035629a86b2f093d9ee0e4a9efd8781cf
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IvyBridge {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::SandyBridge::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IvyBridge
