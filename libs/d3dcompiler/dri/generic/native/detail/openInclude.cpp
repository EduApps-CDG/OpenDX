#include "compiler.hpp"

namespace odx::dri::d3dcompiler::native {

/** Routes HLSL include resolution through the optional application callback. */
int openInclude(const char* path, bool local, const char* parent, void* context, vkd3d_shader_code* output) {
    // A null D3DCompile include handler forbids implicit filesystem access.
    if (!context) return VKD3D_ERROR;
    auto& handler = *static_cast<ID3DInclude*>(context);
    UINT bytes = 0;
    const void* data = nullptr;
    const auto result = handler.Open(local ? D3D_INCLUDE_LOCAL : D3D_INCLUDE_SYSTEM, path, parent, &data, &bytes);
    // Release is reserved for successful opens.
    if (FAILED(result)) return VKD3D_ERROR;
    *output = {data, bytes};
    return VKD3D_OK;
}

} // namespace odx::dri::d3dcompiler::native
