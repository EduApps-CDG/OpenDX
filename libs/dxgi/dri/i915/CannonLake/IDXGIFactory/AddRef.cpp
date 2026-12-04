// OpenDX DRI stub generator SHA-256: 4769a36d908205c5391e2d75248c4f4afeae83e927bd4b39f01eb641182afff4
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
