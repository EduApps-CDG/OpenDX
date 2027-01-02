// OpenDX DRI stub generator SHA-256: a0641052dff61ed4197d35eb8f20d43572ece860d69a415f6448a0f65169dd27
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11DeviceChild::AddRef and returns a safe fallback. */
unsigned long WINAPI ID3D11DeviceChildStub::AddRef(::ID3D11DeviceChild& receiver) { //@stub
    std::fputs("Method ID3D11DeviceChild::AddRef not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
