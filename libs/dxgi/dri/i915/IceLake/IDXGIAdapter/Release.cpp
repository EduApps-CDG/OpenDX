// OpenDX DRI stub generator SHA-256: eacdb80361bca48a393cebb708d9b4cbdac5cd84efc94b4203c0b064091d8ed1
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIAdapterStub::Release(::IDXGIAdapter& receiver) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::IceLake
