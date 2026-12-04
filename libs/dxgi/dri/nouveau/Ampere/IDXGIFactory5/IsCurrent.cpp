// OpenDX DRI stub generator SHA-256: 99d3c92c3f9f9ec4b02066c5bed5241bd9482db12cab9f27cc44aa46a0d4418c
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGIFactory5::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::odx::dri::NativeCall<bool> native) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGIFactory5Stub::IsCurrent(native);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
