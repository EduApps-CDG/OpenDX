// OpenDX DRI stub generator SHA-256: 26e7f383ddc13f0ca168136a9b081881f967c440e212681decf1fd446cae0207
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::CannonLake
