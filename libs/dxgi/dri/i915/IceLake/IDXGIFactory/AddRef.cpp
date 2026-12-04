// OpenDX DRI stub generator SHA-256: a9dbe6bd59c03541e35aa2c7cc5a13c81b40375d81f58fad221867378dabaebc
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIFactory::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactoryStub::AddRef(::IDXGIFactory& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIFactoryStub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
