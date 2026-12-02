#include <d3dcompiler.h>
#include <vkd3d_shader.h>

#include <algorithm>
#include <atomic>
#include <cstring>
#include <memory>
#include <new>
#include <vector>

namespace {

constexpr IID unknownIid{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
constexpr IID blobIid{0x8ba5fb08, 0x5195, 0x40e2, {0xac, 0x58, 0x0d, 0x98, 0x9c, 0x3a, 0x01, 0x02}};

/** Compares GUID fields without comparing ABI padding. */
bool matches(REFIID requested, const IID& candidate) {
    return requested && requested->Data1 == candidate.Data1 && requested->Data2 == candidate.Data2 &&
           requested->Data3 == candidate.Data3 &&
           std::equal(requested->Data4, requested->Data4 + 8, candidate.Data4);
}

class Blob final : public ID3DBlob {
    /** Creates an uninitialized byte buffer with one reference. */
    public:explicit Blob(SIZE_T bytes) : data(new unsigned char[bytes]), bytes(bytes) {}

    /** Exposes only IUnknown and ID3DBlob, retaining the new reference on success. */
    public:HRESULT WINAPI QueryInterface(REFIID iid, void** output) override {
        // COM callers must supply the output storage before querying an IID.
        if (!output) return E_POINTER;
        *output = nullptr;
        // Both supported interfaces share the same COM layout.
        if (!matches(iid, unknownIid) && !matches(iid, blobIid)) return E_NOINTERFACE;
        *output = static_cast<ID3DBlob*>(this);
        AddRef();
        return S_OK;
    }

    /** Increments the count atomically because blobs can cross compiler threads. */
    public:ULONG WINAPI AddRef() override { return ++references; }

    /** Drops the reference and frees the blob on the final release. */
    public:ULONG WINAPI Release() override {
        const auto remaining = --references;
        // Reference zero has no remaining interface owner.
        if (!remaining) delete this;
        return remaining;
    }

    /** Borrows the memory owned by this blob. */
    public:LPVOID WINAPI GetBufferPointer() override { return data.get(); }

    /** Gives the number of bytes in the buffer. */
    public:SIZE_T WINAPI GetBufferSize() override { return bytes; }

    private:std::unique_ptr<unsigned char[]> data;
    private:SIZE_T bytes;
    private:std::atomic<ULONG> references{1};
};

/** Copies compiler-owned bytes into storage suitable for returning to the caller. */
HRESULT copyBlob(const void* bytes, size_t count, ID3DBlob** output) {
    const auto result = D3DCreateBlob(count, output);
    // Empty blobs have no bytes to copy.
    if (SUCCEEDED(result) && count) std::memcpy((*output)->GetBufferPointer(), bytes, count);
    return result;
}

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

/** Returns compiler include contents to the application once parsing is complete. */
void closeInclude(const vkd3d_shader_code* code, void* context) {
    static_cast<ID3DInclude*>(context)->Close(code->code);
}

} // namespace

/** Allocates an independent COM blob for either shader bytecode or diagnostic text. */
extern "C" HRESULT WINAPI D3DCreateBlob(SIZE_T size, ID3DBlob** output) {
    // No output slot was supplied.
    if (!output) return E_POINTER;
    *output = nullptr;
    try {
        *output = new Blob(size);
        return S_OK;
    } catch (const std::bad_alloc&) {
        return E_OUTOFMEMORY;
    }
}

/** Compiles SM4/SM5 HLSL to DXBC using the standalone shader compiler. */
extern "C" HRESULT WINAPI D3DCompile(const void* source, SIZE_T size, LPCSTR filename,
                                     const D3D_SHADER_MACRO* defines, ID3DInclude* includes,
                                     LPCSTR entry, LPCSTR target, UINT flags, UINT effectFlags,
                                     ID3DBlob** code, ID3DBlob** diagnostics) {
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
