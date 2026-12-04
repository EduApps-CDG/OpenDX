// OpenDX DRI stub generator SHA-256: 894ee7d716ce90b7e816be474ec2bddff4252b3b66b078cb289832cc694514ee
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Haswell {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IvyBridge::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Haswell
