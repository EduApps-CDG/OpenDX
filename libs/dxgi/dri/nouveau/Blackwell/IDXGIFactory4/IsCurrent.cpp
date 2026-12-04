// OpenDX DRI stub generator SHA-256: 67c1733d08785b64a074c9d8c4023be7333c1bd61b8dabaa66f0f3c22cc63bf7
#include "../declarations.hpp"

namespace odx::dri::dxgi::nouveau::Blackwell {

/** Delegates IDXGIFactory4::IsCurrent to the previous GPU generation. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) { //@stub
    return ::odx::dri::dxgi::nouveau::AdaLovelace::IDXGIFactory4Stub::IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Blackwell
