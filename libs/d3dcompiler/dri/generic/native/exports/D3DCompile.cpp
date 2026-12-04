#include "../detail/compiler.hpp"
#include "../exports.hpp"

namespace odx::dri::d3dcompiler::native {

/** Implements D3DCompile for the native API and Wine bridge. */
HRESULT nativeD3DCompile(const void* source, SIZE_T size, LPCSTR filename, const D3D_SHADER_MACRO* defines, ID3DInclude* includes, LPCSTR entry, LPCSTR target, UINT flags, UINT effectFlags, ID3DBlob** code, ID3DBlob** diagnostics) {
    // Clear both outputs before validation or compilation.
    if (code) *code = nullptr;
    // The second output is optional.
    if (diagnostics) *diagnostics = nullptr;
    // The compiled code slot and source parameters are required.
    if (!code || !source || !size || !entry || !target) return E_INVALIDARG;
    constexpr UINT supported = D3DCOMPILE_DEBUG | D3DCOMPILE_OPTIMIZATION_LEVEL2 |
                               D3DCOMPILE_WARNINGS_ARE_ERRORS;
    // The standalone compiler uses its own optimizer and this wrapper does not compile effects.
    if ((flags & ~supported) || effectFlags || reinterpret_cast<uintptr_t>(includes) == 1) return E_NOTIMPL;
    try {
        std::vector<vkd3d_shader_macro> macros;
        // Copy the macro descriptors until the application's sentinel.
        for (auto* macro = defines; macro && macro->Name; ++macro) {
            macros.push_back({macro->Name, macro->Definition});
        }

        vkd3d_shader_preprocess_info preprocess{};
        preprocess.type = VKD3D_SHADER_STRUCTURE_TYPE_PREPROCESS_INFO;
        preprocess.macros = macros.data();
        preprocess.macro_count = static_cast<unsigned>(macros.size());
        preprocess.pfn_open_include = openInclude;
        preprocess.pfn_close_include = closeInclude;
        preprocess.include_context = includes;

        vkd3d_shader_hlsl_source_info hlsl{};
        hlsl.type = VKD3D_SHADER_STRUCTURE_TYPE_HLSL_SOURCE_INFO;
        hlsl.next = &preprocess;
        hlsl.entry_point = entry;
        hlsl.profile = target;
        const vkd3d_shader_compile_option options[]{
            {VKD3D_SHADER_COMPILE_OPTION_API_VERSION, VKD3D_SHADER_API_VERSION_1_11},
            {VKD3D_SHADER_COMPILE_OPTION_STRIP_DEBUG, !(flags & D3DCOMPILE_DEBUG)},
        };

        vkd3d_shader_compile_info info{};
        info.type = VKD3D_SHADER_STRUCTURE_TYPE_COMPILE_INFO;
        info.next = &hlsl;
        info.source = {source, size};
        info.source_type = VKD3D_SHADER_SOURCE_HLSL;
        info.target_type = VKD3D_SHADER_TARGET_DXBC_TPF;
        info.options = options;
        info.option_count = sizeof(options) / sizeof(options[0]);
        info.log_level = VKD3D_SHADER_LOG_WARNING;
        info.source_name = filename;

        char* messages = nullptr;
        vkd3d_shader_code compiled{};
        const int status = vkd3d_shader_compile(&info, &compiled, &messages);
        std::unique_ptr<char, decltype(&vkd3d_shader_free_messages)> text(messages, vkd3d_shader_free_messages);
        std::unique_ptr<vkd3d_shader_code, decltype(&vkd3d_shader_free_shader_code)> shader(
            &compiled, vkd3d_shader_free_shader_code);
        HRESULT result = S_OK;
#ifdef DEBUG
        // The caller prints or inspects the diagnostic blob only in a Debug build.
        if (diagnostics && messages && *messages) {
            result = copyBlob(messages, std::strlen(messages) + 1, diagnostics);
        }
#endif
        // If a requested diagnostic could not be copied, report the allocation failure first.
        if (FAILED(result)) return result;
        // Warnings requested as errors must not expose shader bytecode.
        if (status < 0 || ((flags & D3DCOMPILE_WARNINGS_ARE_ERRORS) && messages && *messages)) {
            return status == VKD3D_ERROR_OUT_OF_MEMORY ? E_OUTOFMEMORY : E_FAIL;
        }
        return copyBlob(compiled.code, compiled.size, code);
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

} // namespace odx::dri::d3dcompiler::native

/** Exposes the native DRI entry point for D3DCompile. */
extern "C" HRESULT WINAPI D3DCompile(const void* source, SIZE_T size, LPCSTR filename,
                                     const D3D_SHADER_MACRO* defines, ID3DInclude* includes,
                                     LPCSTR entry, LPCSTR target, UINT flags, UINT effectFlags,
                                     ID3DBlob** code, ID3DBlob** diagnostics) {
    return ODX_DRI_EXPORT(d3dcompiler, D3DCompile, source, size, filename, defines, includes, entry, target, flags, effectFlags, code, diagnostics);
}
