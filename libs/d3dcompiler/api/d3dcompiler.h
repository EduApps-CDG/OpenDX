#pragma once

#include <d3dcommon.h>

inline constexpr UINT D3DCOMPILE_DEBUG = 1u << 0;
inline constexpr UINT D3DCOMPILE_OPTIMIZATION_LEVEL0 = 1u << 14;
inline constexpr UINT D3DCOMPILE_OPTIMIZATION_LEVEL1 = 0;
inline constexpr UINT D3DCOMPILE_OPTIMIZATION_LEVEL2 = (1u << 14) | (1u << 15);
inline constexpr UINT D3DCOMPILE_OPTIMIZATION_LEVEL3 = 1u << 15;
inline constexpr UINT D3DCOMPILE_WARNINGS_ARE_ERRORS = 1u << 18;

/** Returns an owned byte buffer implementing ID3DBlob. */
extern "C" HRESULT WINAPI D3DCreateBlob(SIZE_T size, ID3DBlob** output);

/** Compiles one HLSL entry point and optionally returns an owned diagnostic blob. */
extern "C" HRESULT WINAPI D3DCompile(const void* source, SIZE_T size, LPCSTR filename,
                                     const D3D_SHADER_MACRO* defines, ID3DInclude* includes,
                                     LPCSTR entry, LPCSTR target, UINT flags, UINT effectFlags,
                                     ID3DBlob** code, ID3DBlob** diagnostics);
