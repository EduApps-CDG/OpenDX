// OpenDX DRI stub generator SHA-256: 452c60095cdaaac14d4ed3c3063957ea1d23ace708423647168f701e4eaf4276
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::IceLake {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::CannonLake::IDXGIAdapterStub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::IceLake
