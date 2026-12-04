// OpenDX DRI stub generator SHA-256: c3d9dcc643d460f19ec2c7f0cd224013c3288806c74de9c47f9b0412e16a987f
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
