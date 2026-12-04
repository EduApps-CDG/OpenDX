// OpenDX DRI stub generator SHA-256: 83ab626b878b8d33a7aceaea6afe0b245ecd18247def23bcb84f79bea2b6c79c
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::CannonLake {

/** Delegates IDXGIAdapter::QueryInterface to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::QueryInterface(::IDXGIAdapter& receiver, REFIID stubArg0, void ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Skylake::IDXGIAdapterStub::QueryInterface(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::CannonLake
