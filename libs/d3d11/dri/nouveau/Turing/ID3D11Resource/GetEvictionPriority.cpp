// OpenDX DRI stub generator SHA-256: 4819df1b409598df11ab9534312a3da9f25070576eb298e328e66e5b9cba6b28
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d11::nouveau::Turing {

/** Reports an unimplemented ID3D11Resource::GetEvictionPriority and returns a safe fallback. */
unsigned int WINAPI ID3D11ResourceStub::GetEvictionPriority(::ID3D11Resource& receiver) { //@stub
    std::fputs("Method ID3D11Resource::GetEvictionPriority not implemented\n", stderr);
    return {};
}

} // namespace odx::dri::d3d11::nouveau::Turing
