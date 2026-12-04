// OpenDX DRI stub generator SHA-256: 10551d253c9f4de6533fc1e61fa10cf5ec39aa1e6b5658cff28fa0e2dbc370bb
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Ampere {

/** Delegates IDXGISwapChain3::GetBuffer to the previous GPU generation. */
HRESULT WINAPI IDXGISwapChain3Stub::GetBuffer(::IDXGISwapChain3& receiver, unsigned int index, REFIID iid, void ** output) { //@stub
    return ::odx::dri::dxgi::nouveau::Turing::IDXGISwapChain3Stub::GetBuffer(receiver, index, iid, output);
}

} // namespace odx::dri::dxgi::nouveau::Ampere
