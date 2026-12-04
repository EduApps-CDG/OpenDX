// OpenDX DRI stub generator SHA-256: eecfff2a4ea7516a3ff4e2dc7323e6de8f6bf27390c2bac058930063748aa29e
#include "../declarations.hpp"

namespace odx::dri::dxgi::xe::XeLpg {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::xe::XeHpc::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::xe::XeLpg
