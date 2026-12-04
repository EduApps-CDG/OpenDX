#include "measure.hpp"
#include <d3d12.h>
#include <d3dcommon.h>
#include <cstring>

/** Measures serialization of a root signature with four vertex constants. */
int main(int argc, char** argv) {
    // The runner sends exactly one fully qualified API name.
    if (argc != 2) return 2;
    return measure(argv[1], [](Timer& timer) {
        D3D12_ROOT_PARAMETER parameter{};
        parameter.ParameterType = D3D12_ROOT_PARAMETER_TYPE_32BIT_CONSTANTS;
        parameter.Constants = {0, 0, 4};
        parameter.ShaderVisibility = D3D12_SHADER_VISIBILITY_VERTEX;
        const D3D12_ROOT_SIGNATURE_DESC desc{1, &parameter, 0, nullptr,
            D3D12_ROOT_SIGNATURE_FLAG_ALLOW_INPUT_ASSEMBLER_INPUT_LAYOUT};
        Com<ID3DBlob> blob;
        const auto result = timer.call("d3d12:D3D12SerializeRootSignature", [&] {
            return D3D12SerializeRootSignature(&desc, D3D_ROOT_SIGNATURE_VERSION_1, blob.put(), nullptr);
        });
        return SUCCEEDED(result) && blob.get() && blob->GetBufferSize() > 32 &&
            std::memcmp(blob->GetBufferPointer(), "DXBC", 4) == 0;
    });
}
