// OpenDX DRI stub generator SHA-256: cca5e78d6f8f4ac166a70f585485a7ae03045afd843137e5d6d148a65a7b052e
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIObject::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIObjectStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
