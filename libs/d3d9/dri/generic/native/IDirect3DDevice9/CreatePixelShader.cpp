#include <d3d9.h>
#include "../../../../device_backend.hpp"
#include "../../../../pixel_shader.hpp"

#include <algorithm>
#include <cstring>
#include <new>
#include <utility>

namespace {

constexpr std::size_t maxShaderTokens = 65536;
constexpr std::uint32_t commentOpcode = 0xfffe;
constexpr std::uint32_t endOpcode = 0xffff;
constexpr std::uint64_t externalReference = std::uint64_t{1} << 32;
constexpr std::uint64_t publicReference = externalReference | 1;
constexpr IID iidUnknown{0, 0, 0, {0xc0, 0, 0, 0, 0, 0, 0, 0x46}};
constexpr IID iidPixelShader{0x6d3bdbdc, 0x5b02, 0x4415, {0xb8, 0x52, 0xce, 0x5e, 0x8b, 0xcc, 0xb2, 0x89}};

/** Compares IID fields without relying on the native structure's padding. */
bool sameIid(const IID& first, const IID& second) {
    return first.Data1 == second.Data1 && first.Data2 == second.Data2 && first.Data3 == second.Data3 &&
           std::memcmp(first.Data4, second.Data4, sizeof(first.Data4)) == 0;
}

struct ShaderLayout {
    public:UINT count;
    public:unsigned colorOutputs;
};

/** Finds the first END opcode, skipping sized instructions and opaque comment words. */
template<class Word>
ShaderLayout scanShader(const Word* words, std::size_t count) {
    // Shader Model 2 and 3 use size-bearing instructions. Model 1 has a different grammar.
    const auto version = static_cast<std::uint32_t>(words[0]);
    if (version != 0xffff0200 && version != 0xffff0201 && version != 0xffff0300) return {};

    unsigned colorOutputs = 0;
    for (std::size_t pos = 1; pos < count;) {
        const auto instruction = static_cast<std::uint32_t>(words[pos++]);
        const auto opcode = instruction & 0xffff;
        if (instruction == endOpcode) return {static_cast<UINT>(pos), colorOutputs};

        // Comments may contain arbitrary data, including bit patterns that resemble END.
        if (opcode == commentOpcode) {
            const auto size = (instruction >> 16) & 0x7fff;
            if (size > count - pos) return {};
            pos += size;
            continue;
        }

        const auto size = (instruction >> 24) & 0xf;
        if (size > count - pos || (instruction & 0xe0000000) || opcode == endOpcode) return {};

        // Capture possible color destinations without interpreting source or literal words.
        if (size) {
            const auto operand = static_cast<std::uint32_t>(words[pos]);
            const auto reg = ((operand >> 28) & 7) | ((operand >> 8) & 0x18);
            const auto index = operand & 0x7ff;
            if ((operand >> 31) && reg == 8 && index < 4) colorOutputs |= 1u << index;
        }

        pos += size;
    }
    return {};
}

}  // namespace

IDirect3DPixelShader9::IDirect3DPixelShader9(IDirect3DDevice9* owner, UINT count, unsigned mask,
                                           IDirect3DPixelShader9* shared)
    : device(owner), sharedProgram(shared), compiled(shared ? shared->compiled : nullptr),
      tokenCount(count), colorOutputs(mask) {}

IDirect3DPixelShader9::~IDirect3DPixelShader9() {
    // Only the canonical shader owns the executable and adjacent bytecode storage.
    if (sharedProgram) sharedProgram->releaseBinding();
    else delete compiled;
}

void IDirect3DPixelShader9::operator delete(void* memory) noexcept {
    ::operator delete(memory);
}

HRESULT WINAPI IDirect3DPixelShader9::QueryInterface(REFIID riid, void** object) {
    if (!object) return E_POINTER;
    *object = nullptr;
    if (!riid || (!sameIid(*riid, iidUnknown) && !sameIid(*riid, iidPixelShader))) return E_NOINTERFACE;
    AddRef();
    *object = this;
    return S_OK;
}

ULONG WINAPI IDirect3DPixelShader9::AddRef() {
    const auto count = __atomic_add_fetch(&references, publicReference, __ATOMIC_RELAXED) >> 32;
    // A device binding may keep the shader available after its last external reference drops.
    if (count == 1) device->nativeAddRef();
    return static_cast<ULONG>(count);
}

ULONG WINAPI IDirect3DPixelShader9::Release() {
    auto* const parent = device;
    const auto remaining = __atomic_sub_fetch(&references, publicReference, __ATOMIC_ACQ_REL);
    const auto count = remaining >> 32;
    if (!remaining) delete this;

    // Release the parent last: device teardown can release this shader's binding.
    if (!count) parent->nativeRelease();
    return static_cast<ULONG>(count);
}

void IDirect3DPixelShader9::retainBinding() {
    __atomic_fetch_add(&references, 1, __ATOMIC_RELAXED);
}

void IDirect3DPixelShader9::releaseBinding() {
    if (!__atomic_sub_fetch(&references, 1, __ATOMIC_ACQ_REL)) delete this;
}

HRESULT WINAPI IDirect3DPixelShader9::GetDevice(IDirect3DDevice9** output) {
    if (!output) return D3DERR_INVALIDCALL;
    device->nativeAddRef();
    *output = device;
    return D3D_OK;
}

HRESULT WINAPI IDirect3DPixelShader9::GetFunction(void* data, UINT* size) {
    if (!size) return D3DERR_INVALIDCALL;
    const auto byteSize = static_cast<UINT>(tokenCount * sizeof(std::uint32_t));
    // The size-only request does not copy any of the shader's memory.
    if (!data) {
        *size = byteSize;
        return D3D_OK;
    }
    if (*size < byteSize) return D3DERR_INVALIDCALL;
    std::memcpy(data, program().tokens.data(), byteSize);
    return D3D_OK;
}

D3D9PixelShaderBytecode IDirect3DPixelShader9::program() const {
    const auto* storage = sharedProgram ? sharedProgram : this;
    const auto tokens = reinterpret_cast<const std::uint32_t*>(storage + 1);
    return {{tokens, tokenCount}, tokens[0], colorOutputs};
}

const D3D9PixelShaderExecutable* IDirect3DPixelShader9::executable() const {
    return compiled;
}

template<class Word>
HRESULT IDirect3DDevice9::createPixelShader(const Word* tokens, std::size_t count, IDirect3DPixelShader9** shader) {
    if (!shader) return D3DERR_INVALIDCALL;
    *shader = nullptr;
    if (!backend || !tokens || count < 2) return D3DERR_INVALIDCALL;
    const auto layout = scanShader(tokens, std::min(count, maxShaderTokens));
    if (!layout.count) return D3DERR_INVALIDCALL;

    IDirect3DPixelShader9* reused = nullptr;
    {
        const std::lock_guard lock(pixelShaderCacheMutex);
        // Compare exact bytecode, including comments, after the caller's stream has been bounded.
        if (cachedPixelShader && cachedPixelShader->tokenCount == layout.count) {
            const auto cachedWords = cachedPixelShader->program().tokens;
            if (std::equal(cachedWords.begin(), cachedWords.end(), tokens)) {
                reused = cachedPixelShader;
                reused->retainBinding();
            }
        }
    }
    // Every successful Create has its own COM identity, even when its program is shared.
    if (reused) {
        auto* object = ::new (std::nothrow) IDirect3DPixelShader9(this, layout.count, layout.colorOutputs, reused);
        if (!object) {
            reused->releaseBinding();
            return E_OUTOFMEMORY;
        }
        nativeAddRef();
        *shader = object;
        return D3D_OK;
    }

    // Store the COM identity and its original tokens in one allocation.
    const auto size = sizeof(IDirect3DPixelShader9) + layout.count * sizeof(std::uint32_t);
    auto* memory = ::operator new(size, std::nothrow);
    if (!memory) return E_OUTOFMEMORY;
    auto* object = ::new (memory) IDirect3DPixelShader9(this, layout.count, layout.colorOutputs);
    auto* words = ::new (object + 1) std::uint32_t[layout.count];
    std::copy_n(tokens, layout.count, words);

    std::unique_ptr<D3D9PixelShaderExecutable> executable;
    HRESULT result;
    try {
        result = backend->compilePixelShader(object->program(), executable);
    } catch (const std::bad_alloc&) {
        result = E_OUTOFMEMORY;
    }
    // Publish only a shader that the selected backend can execute.
    if (result != D3D_OK || !executable) {
        delete object;
        return result == E_OUTOFMEMORY ? E_OUTOFMEMORY : D3DERR_INVALIDCALL;
    }
    object->compiled = executable.release();

    // Keep one recently compiled program per device, including between repeated create/release calls.
    IDirect3DPixelShader9* evicted;
    object->retainBinding();
    {
        const std::lock_guard lock(pixelShaderCacheMutex);
        evicted = std::exchange(cachedPixelShader, object);
    }
    if (evicted) evicted->releaseBinding();
    nativeAddRef();
    *shader = object;
    return D3D_OK;
}

HRESULT WINAPI IDirect3DDevice9::CreatePixelShader(const DWORD* tokens, IDirect3DPixelShader9** shader) {
    return createPixelShader(tokens, maxShaderTokens, shader);
}

HRESULT IDirect3DDevice9::createPixelShaderWords(const std::uint32_t* tokens, std::size_t count,
                                              IDirect3DPixelShader9** shader) {
    return createPixelShader(tokens, count, shader);
}
