#include "measure.hpp"
#include <d3dcompiler.h>
#include <cstring>

/** Measures actual shader compilation and repeatable blob operations. */
int main(int argc, char** argv) {
    // The runner sends exactly one fully qualified API name.
    if (argc != 2) return 2;
    return measure(argv[1], [](Timer& timer) {
        Com<ID3DBlob> blob;
        // Compile a stable, valid vertex shader for the compiler case.
        if (timer.target == "d3dcompiler:D3DCompile") {
            constexpr char shader[] = "float4 main(float4 p : POSITION) : SV_Position { return p; }";
            const auto result = timer.call("d3dcompiler:D3DCompile", [&] {
                return D3DCompile(shader, sizeof(shader) - 1, "benchmark.hlsl", nullptr, nullptr,
                                  "main", "vs_5_0", 0, 0, blob.put(), nullptr);
            });
            return SUCCEEDED(result) && blob.get() && blob->GetBufferSize() > 32 &&
                std::memcmp(blob->GetBufferPointer(), "DXBC", 4) == 0;
        }

        // A live 4 KiB allocation provides valid inputs for all blob queries.
        const auto result = timer.call("d3dcompiler:D3DCreateBlob", [&] { return D3DCreateBlob(4096, blob.put()); });
        if (FAILED(result) || !blob.get()) return false;
        return timer.batch("d3dcompiler:ID3D10Blob::GetBufferPointer", [&] { return blob->GetBufferPointer() != nullptr; }) &&
            timer.batch("d3dcompiler:ID3D10Blob::GetBufferSize", [&] { return blob->GetBufferSize() == 4096; });
    });
}
