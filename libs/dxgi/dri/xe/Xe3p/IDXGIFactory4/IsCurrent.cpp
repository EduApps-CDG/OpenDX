// OpenDX DRI stub generator SHA-256: 685ae0f35599afd8a15b1c6634c6b02bf2bfc00e3ebc22b3a542de1ccdaec09f
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::Xe3p {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::Xe3::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::Xe3p
