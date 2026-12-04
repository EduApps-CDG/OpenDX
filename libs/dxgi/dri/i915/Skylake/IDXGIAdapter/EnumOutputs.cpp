// OpenDX DRI stub generator SHA-256: 41dbd5192f2e2bbad4dfeb95817ebf7f22a7ab830e62488e90b7e1647da25c34
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Skylake {

/** Delegates IDXGIAdapter::EnumOutputs to the previous GPU generation. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    return ::odx::dri::dxgi::i915::Broadwell::IDXGIAdapterStub::EnumOutputs(receiver, stubArg0, stubArg1);
}

} // namespace odx::dri::dxgi::i915::Skylake
