#pragma once
#include <d3dcompiler.h>

namespace odx::dri::d3dcompiler::native {

/** Implements D3DCreateBlob for the native runtime. */
[[gnu::visibility("hidden")]] HRESULT nativeD3DCreateBlob(SIZE_T size, ID3DBlob** output);

/** Implements D3DCompile for the native runtime. */
[[gnu::visibility("hidden")]] HRESULT nativeD3DCompile(const void* source, SIZE_T size, LPCSTR filename, const D3D_SHADER_MACRO* defines, ID3DInclude* includes, LPCSTR entry, LPCSTR target, UINT flags, UINT effectFlags, ID3DBlob** code, ID3DBlob** diagnostics);

} // namespace odx::dri::d3dcompiler::native
