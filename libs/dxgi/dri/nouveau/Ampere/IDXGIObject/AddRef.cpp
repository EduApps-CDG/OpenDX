// OpenDX DRI stub generator SHA-256: 9e0af3527e3427c99c56403286803370d9468764fbc44a7a91e9196246fecec2
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
