import { createHash, randomUUID } from "node:crypto";
import {
    linkSync, lstatSync, mkdirSync, readFileSync, readdirSync, renameSync, statSync, unlinkSync, writeFileSync,
} from "node:fs";
import { dirname, join, posix, relative, resolve } from "node:path";
import { homedir } from "node:os";
import { fileURLToPath } from "node:url";
import readExports from "./pe.ts";
import nativeBindings from "./native-bindings.ts";
import readSdk, { headersIn, sdkArguments, signatureKey } from "./sdk.ts";
import type { Signature } from "./sdk.ts";

type Config = { wine_prefix: string; drivers: Record<string, string[]> };
type Inventory = Map<string, string>;
type Output = { body: string; stub?: boolean };

const identifier = /^[A-Za-z][A-Za-z0-9_]*$/;
const generated = "// OpenDX DRI stub generator SHA-256: ";
const reportHeader = "OpenDX DRI stub generation report\n";

/** Hashes the exact generated body so a tag alone cannot authorize replacing edits. */
function hash(content: string): string {
    return createHash("sha256").update(content).digest("hex");
}

function resolveHome(filepath) {
  if (filepath === '~') {
    return homedir();
  }
  if (filepath.startsWith('~/') || filepath.startsWith('~\\')) {
    return resolve(homedir(), filepath.slice(2));
  }
  return resolve(filepath);
}

/** Reads JSONC comments and trailing commas while preserving quoted strings. */
function readConfig(file: string): Config {
    const tokens = readFileSync(file, "utf8").replace(
        /"(?:\\[\s\S]|[^"\\])*"|\/\/[^\r\n]*|\/\*[\s\S]*?\*\//g,
        token => token.startsWith("/") ? token.replace(/[^\r\n]/g, " ") : token,
    );
    const config = JSON.parse(tokens.replace(/"(?:\\[\s\S]|[^"\\])*"|,(?=\s*[}\]])/g, token =>
        token === "," ? "" : token)) as Partial<Config>;

    // Validate every generated path component before inspecting or writing files.
    if (typeof config?.wine_prefix !== "string" || !config.wine_prefix.trim() ||
        !config.drivers || typeof config.drivers !== "object" || Array.isArray(config.drivers) ||
        Object.keys(config.drivers).length === 0) {
        throw new Error("Expected wine_prefix and a nonempty drivers object in stub-config.jsonc");
    }
    // Reserve generic for shared contracts, and use each generation as a namespace.
    for (const [driver, archs] of Object.entries(config.drivers)) {
        // Duplicate generation names would create an ambiguous inheritance chain.
        if (driver === "generic" || !identifier.test(driver) || !Array.isArray(archs) || !archs.length ||
            archs.some(arch => typeof arch !== "string" || !identifier.test(arch)) ||
            new Set(archs).size !== archs.length) {
            throw new Error(`Invalid or duplicate generation in driver ${driver}`);
        }
    }
    return { wine_prefix: resolveHome(config.wine_prefix), drivers: config.drivers };
}

/** Lists DLL filenames in their original spelling with Windows-style lookup keys. */
function inventory(directory: string): Inventory {
    // A Wine prefix may provide only one of the two architecture directories.
    if (!statSync(directory, { throwIfNoEntry: false })?.isDirectory()) return new Map();
    const entries = readdirSync(directory, { withFileTypes: true });
    return new Map(entries.filter(entry => /\.dll$/i.test(entry.name) && (entry.isFile() || entry.isSymbolicLink()))
        .sort((left, right) => left.name.localeCompare(right.name))
        .map(entry => [entry.name.toLowerCase(), join(directory, entry.name)]));
}

/** Selects the matching DLL, treating numbered D3DCompiler releases as one module. */
function findDll(lib: string, inventories: Inventory[]): string | undefined {
    const name = lib.toLowerCase();

    // Prefer the exact name across both Windows directories.
    for (const files of inventories) {
        const exact = files.get(`${name}.dll`);
        // Keep the Windows directory search order for DLLs installed in both locations.
        if (exact) return exact;
    }

    // D3DCompiler is normally installed with a version in its filename.
    if (name !== "d3dcompiler") return undefined;
    // Search versioned names in the preferred Windows directory first.
    for (const files of inventories) {
        const versions = [...files].flatMap(([key, path]) => {
            const match = /^d3dcompiler_(\d+)\.dll$/.exec(key);
            return match ? [{ version: Number(match[1]), path }] : [];
        });
        const latest = versions.sort((left, right) => right.version - left.version)[0];
        // The largest numeric suffix is the newest D3DCompiler API release found here.
        if (latest) return latest.path;
    }
    return undefined;
}

/** Converts a decorated x86 stdcall name to the declared SDK spelling. */
function exportName(name: string | undefined): string {
    return name?.replace(/^_?([A-Za-z][A-Za-z0-9_]*)@\d+$/, "$1") ?? "";
}

/** Returns the extra internal arguments of an interface method. */
function receiverParameters(lib: string, signature: Signature, owner?: string): string[] {
    // DLL exports have no receiver.
    if (!owner) return [];
    const parameters = [`::${owner}& receiver`];
    // D3D9 resolves its factory's adapter before entering the generation table.
    if (lib === "d3d9" && owner === "IDirect3D9" && signature.name === "CreateDevice") {
        parameters.push("const ::odx::dri::d3d9::native::AdapterSelection& selection");
    }
    return parameters;
}

/** Prints a declaration or definition with the SDK types and any internal receiver. */
function declaration(lib: string, signature: Signature, name = signature.name, owner?: string): string {
    const convention = signature.convention ? `${signature.convention} ` : "";
    const args = [...receiverParameters(lib, signature, owner),
        ...signature.params.map(param => `${param.type} ${param.name}`)].join(", ");
    return `${signature.result} ${convention}${name}(${args})${signature.qualifiers}`;
}

/** Forwards the borrowed receiver and original arguments unchanged to a parent generation. */
function argumentNames(lib: string, signature: Signature, owner?: string): string[] {
    return [...receiverParameters(lib, signature, owner).map(arg => arg.split(" ").at(-1)!),
        ...signature.params.map(({ type, name }) => /&&$/.test(type) ? `static_cast<${type}>(${name})` : name)];
}

/** Emits conservative values without claiming that a resource was created. */
function terminalBody(signature: Signature, label: string): string[] {
    const body = [`    std::fputs(${JSON.stringify(`Method ${label} not implemented\n`)}, stderr);`];
    const { result, params } = signature;

    // An HRESULT failure can safely clear typed object outputs and REFIID result slots.
    if (result === "HRESULT") {
        const hasInterfaceId = params.some(param => param.type === "REFIID");
        // Restrict writes to object outputs recognized from the SDK signature.
        for (const { type, name } of params) {
            const normalized = type.replace(/\s/g, "");
            // Leave raw buffers and parameters with unknown direction alone.
            if (/^I[A-Z]\w*\*\*$/.test(normalized) || (hasInterfaceId && normalized === "void**")) {
                body.push("    // Clear the unproduced object when the caller supplied storage.");
                body.push(`    if (${name}) *${name} = nullptr;`);
            }
        }
        body.push("    return E_NOTIMPL;");
    } else if (result !== "void") {
        // Value initialization also covers typedefs of pointers and aggregate returns.
        const pointer = /\*\s*$/.test(result);
        body.push(pointer ? "    return nullptr;" : "    return {};");
    }
    return body;
}

/** Calls the prior generation directly, so virtual dispatch cannot reenter this stub. */
function delegationBody(lib: string, signature: Signature, namespace: string, owner?: string): string[] {
    const args = argumentNames(lib, signature, owner).join(", ");
    const parent = `::${namespace}`;
    const prefix = signature.result === "void" ? "" : "return ";

    // The cast preserves the value category of an rvalue-qualified member call.
    if (owner && /&&(?:\s+noexcept)?$/.test(signature.qualifiers)) {
        const qualifiers = signature.qualifiers.match(/\b(?:const|volatile)\b/g)?.join(" ") ?? "";
        return [
            `    using Parent = ${parent}::${owner}Stub;`,
            `    ${prefix}static_cast<${qualifiers ? `${qualifiers} ` : ""}Parent&&>(*this).Parent::${signature.name}(${args});`,
        ];
    }
    const scope = owner ? `${parent}::${owner}Stub` : parent;
    return [`    ${prefix}${scope}::${signature.name}(${args});`];
}

/** Emits one translation unit for a shared binding, delegation or terminal stub. */
function implementation(
    lib: string, signature: Signature, namespace: string, previous?: string, owner?: string,
    header = "../declarations.hpp", bindingHeader?: string,
): string {
    const label = owner ? `${owner}::${signature.name}` : signature.name;
    const method = owner ? `${owner}Stub::${signature.name}` : signature.name;
    const sharedName = owner ? `Access::${owner}_${signature.name}` : `native${signature.name}`;
    const shared = bindingHeader && !previous;
    // Root bindings call native implementations directly. Only a terminal fallback logs.
    const body = previous ? delegationBody(lib, signature, previous, owner) : shared ?
        [`    return ::odx::dri::${lib}::native::${sharedName}(${argumentNames(lib, signature, owner).join(", ")});`] :
        terminalBody(signature, label);
    const description = previous ? `Delegates ${label} to the previous GPU generation.` : shared ?
        `Uses the shared native implementation of ${label}.` :
        `Reports an unimplemented ${label} and returns a safe fallback.`;

    return [
        `#include "${header}"`,
        ...(shared ? [`#include "${bindingHeader}"`] : previous ? [] : ["#include <cstdio>"]),
        "", `namespace ${namespace} {`, "",
        `/** ${description} */`,
        `${declaration(lib, signature, method, owner)} {${shared ? "" : " //@stub"}`, ...body, "}", "",
        `} // namespace ${namespace}`, "",
    ].join("\n");
}

/** Creates paths inside the selected output tree without following existing symlinks. */
function ensureDirectory(root: string, directory: string): void {
    let current = root;

    // Validate each path component even when its directory already exists.
    for (const part of relative(root, directory).split("/").filter(Boolean)) {
        // Verify each intermediate directory before descending into it.
        if (part === "..") throw new Error(`Output is outside the repository: ${directory}`);
        current = join(current, part);
        try {
            mkdirSync(current);
        } catch (error) {
            // Reusing an existing directory is expected on subsequent runs.
            if ((error as NodeJS.ErrnoException).code !== "EEXIST") throw error;
        }
        // lstat also rejects a symlink to a directory elsewhere.
        if (!lstatSync(current).isDirectory()) throw new Error(`Output path is not a directory: ${current}`);
    }
}

/** Installs a complete file atomically, with exclusive creation for a new path. */
function writeOutput(path: string, content: string, previous: string | undefined): boolean {
    const temporary = join(dirname(path), `.stub-${randomUUID()}.tmp`);
    writeFileSync(temporary, content, { flag: "wx" });
    try {
        // For an existing file, check for changes since it was classified.
        if (previous !== undefined) {
            // A simultaneous writer may have replaced a previously pristine file.
            if (!lstatSync(path).isFile() || readFileSync(path, "utf8") !== previous) return false;
            renameSync(temporary, path);
        } else {
            // Linking the complete file fails atomically when a path already exists.
            try {
                linkSync(temporary, path);
            } catch (error) {
                // Leave the newly created output in place if another writer got there first.
                if ((error as NodeJS.ErrnoException).code !== "EEXIST") throw error;
                return false;
            }
        }
        return true;
    } finally {
        // renameSync consumes the temporary path; linkSync leaves it in place.
        try {
            unlinkSync(temporary);
        } catch (error) {
            // The existing-file path already consumed the temporary file.
            if ((error as NodeJS.ErrnoException).code !== "ENOENT") throw error;
        }
    }
}

/** Refreshes only pristine generated files and protects hand-written declarations and bodies. */
function install(root: string, path: string, output: Output, preserved: string[]): boolean {
    const content = `${generated}${hash(output.body)}\n${output.body}`;
    ensureDirectory(root, dirname(path));
    const stat = lstatSync(path, { throwIfNoEntry: false });
    const current = stat?.isFile() ? readFileSync(path, "utf8") : undefined;

    // Keep identical content and its modification time.
    if (current === content) return false;
    // A nonregular output or a file modified by hand remains authoritative.
    if (stat) {
        const newLine = current?.indexOf("\n") ?? -1;
        const body = current?.slice(newLine + 1) ?? "";
        const owned = newLine >= 0 && current?.slice(0, newLine) === `${generated}${hash(body)}`;
        // An edited body or a missing method marker prevents regeneration.
        if (!owned || (output.stub && !body.includes(" //@stub"))) {
            preserved.push(`${relative(root, path)}: existing file preserved; compare with the generated contract if signatures changed`);
            return false;
        }
    }

    // Never overwrite a file that appeared or changed while being generated.
    if (!writeOutput(path, content, current)) {
        preserved.push(`${relative(root, path)}: changed during generation; existing file preserved`);
        return false;
    }
    return true;
}

/** Keeps additional overloads in a method subdirectory under the interface. */
function methodFiles(signatures: Signature[]): { signature: Signature; file: string }[] {
    const used = new Set<string>();
    return signatures.map(signature => {
        const candidate = `${signature.name}.cpp`;
        const file = used.has(candidate) ? `${signature.name}/${hash(signatureKey(signature)).slice(0, 12)}.cpp` : candidate;
        used.add(file);
        return { signature, file };
    });
}

/** Builds typed bridges to the handwritten native operations in this module. */
function bindingsHeader(lib: string, sdk: ReturnType<typeof readSdk>): string | undefined {
    const bindings = nativeBindings[lib];
    // Modules with no handwritten operations need only their generated fallbacks.
    if (!bindings) return undefined;
    const items = ["#pragma once", '#include "private.hpp"', "", `namespace odx::dri::${lib}::native {`, "",
        "/** Calls the native bodies without recursively entering public dispatch. */", "class Access {"];
    for (const [owner, methods] of sdk.interfaces) {
        const binding = bindings[owner];
        // Skip interfaces for which the runtime has no native operation.
        if (!binding) continue;
        for (const { signature, file } of methodFiles(methods)) {
            // Additional overloads remain stubs until a typed native body is supplied.
            if (file.includes("/") || !binding.methods.includes(signature.name)) continue;
            const args = argumentNames(lib, signature, owner).slice(1).join(", ");
            items.push(
                `    /** Calls the existing native body for ${owner}::${signature.name}. */`,
                `    public:static ${declaration(lib, signature, `${owner}_${signature.name}`, owner)} {`,
            );
            // DXGI shares IDXGIObject between its distinct final factory and adapter types.
            if (lib === "dxgi" && owner === "IDXGIObject") {
                items.push("        // An adapter or factory can supply the shared base interface.",
                    `        if (auto* adapter = dynamic_cast<Adapter*>(&receiver)) return adapter->native${signature.name}(${args});`,
                    `        return static_cast<Factory&>(receiver).native${signature.name}(${args});`);
            } else {
                const cast = binding.receiverCast === "dynamic" ? "dynamic_cast" : "static_cast";
                items.push(`        return ${cast}<${binding.receiver}&>(receiver).native${signature.name}(${args});`);
            }
            items.push("    }", "");
        }
    }
    items.push("};", "", `} // namespace odx::dri::${lib}::native`, "");
    return items.join("\n");
}

/** Builds all contract and architecture files for a DLL with confirmed signatures. */
function moduleOutputs(lib: string, sdk: ReturnType<typeof readSdk>, drivers: Config["drivers"]): Map<string, Output> {
    const outputs = new Map<string, Output>();
    const module = `odx::dri::${lib}`;
    const includeSdk = sdk.headers.map(header => `#include <${header}>`);
    const exports = [...sdk.exports.values()].sort((left, right) => left.name.localeCompare(right.name));
    const bindings = nativeBindings[lib];
    const nativeHeader = bindingsHeader(lib, sdk);
    // Emit private binding declarations only for a module with handwritten native methods.
    if (nativeHeader) outputs.set("generic/native/bindings.hpp", { body: nativeHeader });

    // Each interface has one shared contract, independently of the generation count.
    for (const [name, methods] of sdk.interfaces) {
        outputs.set(`generic/${name}.hpp`, { body: [
            "#pragma once", '#include "../../../opendx/gpu/dri.hpp"', ...includeSdk, "",
            ...(lib === "d3d9" && name === "IDirect3D9" ? [`namespace ${module}::native { struct AdapterSelection; }`, ""] : []),
            `namespace ${module}::generic {`, "",
            `/** Defines the native SDK operations required for ${name}. */`,
            `class ${name}Contract {`,
            "    /** Destroys a DRI instance through its internal contract. */",
            `    public:virtual ~${name}Contract() = default;`,
            ...methods.flatMap(method => [
                `    /** Defines the ${name}::${method.name} operation for the backend. */`,
                `    public:virtual ${declaration(lib, method, method.name, name)} = 0;`,
            ]),
            "};", "", `} // namespace ${module}::generic`, "",
        ].join("\n") });
    }

    outputs.set("generic/exports.hpp", { body: [
        "#pragma once", '#include "../../../opendx/gpu/dri.hpp"', ...includeSdk, "", `namespace ${module}::generic {`, "",
        ...exports.flatMap(signature => [
            `/** Provides the SDK function type for the ${signature.name} export. */`,
            `using ${signature.name} = decltype(::${signature.name});`,
        ]),
        `} // namespace ${module}::generic`, "",
    ].join("\n") });

    // A driver chain starts at the contract and delegates only within that driver.
    for (const [driver, archs] of Object.entries(drivers)) {
        // The array order determines the direct parent of each generation.
        for (const [index, arch] of archs.entries()) {
            const prefix = `${driver}/${arch}`;
            const namespace = `${module}::${driver}::${arch}`;
            const previous = index > 0 ? `${module}::${driver}::${archs[index - 1]}` : undefined;
            const header = ["#pragma once"];

            // The first generation includes generic contracts. Its successors include its declarations.
            if (previous) {
                header.push(`#include "../${archs[index - 1]}/declarations.hpp"`);
            } else {
                header.push('#include "../../generic/exports.hpp"');
                // Every first-generation interface gets its own generic definition.
                for (const name of sdk.interfaces.keys()) header.push(`#include "../../generic/${name}.hpp"`);
            }
            header.push("", `namespace ${namespace} {`, "");

            // Keep the architecture declarations together and the method bodies separate.
            for (const [name, methods] of sdk.interfaces) {
                const parent = previous ? `::${previous}::${name}Stub` : `::${module}::generic::${name}Contract`;
                header.push(
                    `/** Supplies ${name} entry points for ${driver}/${arch}. */`,
                    `class ${name}Stub : public ${parent} {`,
                );
                // Each overload has its own source file in this generation.
                for (const { signature, file } of methodFiles(methods)) {
                    const path = `${name}/${file}`;
                    header.push(
                        `    /** Dispatches ${name}::${signature.name} for this generation. */`,
                        `    public:${declaration(lib, signature, signature.name, name)} override;`,
                    );
                    const folder = posix.dirname(`${prefix}/${path}`);
                    const rootBinding = !previous && !file.includes("/") &&
                        bindings?.[name]?.methods.includes(signature.name);
                    outputs.set(`${prefix}/${path}`, {
                        body: implementation(lib, signature, namespace, previous, name,
                            posix.relative(posix.dirname(path), "declarations.hpp"),
                            rootBinding ? posix.relative(folder, "generic/native/bindings.hpp") : undefined),
                        stub: !rootBinding,
                    });
                }
                header.push("};", "");
            }

            // These entry points belong to the DLL surface and have no interface owner.
            for (const signature of exports) {
                // Free exports have the same signature at every level.
                header.push(
                    `/** Provides the ${signature.name} entry point for this generation. */`,
                    `${declaration(lib, signature)};`,
                );
                const rootBinding = !previous && bindings?.exports?.methods.includes(signature.name);
                outputs.set(`${prefix}/exports/${signature.name}.cpp`, {
                    body: implementation(lib, signature, namespace, previous, undefined, "../declarations.hpp",
                        rootBinding ? "../../../generic/native/exports.hpp" : undefined),
                    stub: !rootBinding,
                });
            }
            header.push("", `} // namespace ${namespace}`, "");
            outputs.set(`${prefix}/declarations.hpp`, { body: header.join("\n") });
        }
    }
    const dispatch = ["#pragma once"];
    // The generated selection table uses the same generation order as the source files.
    for (const [driver, archs] of Object.entries(drivers)) {
        for (const arch of archs) dispatch.push(`#include "${driver}/${arch}/declarations.hpp"`);
    }
    dispatch.push("", "#pragma GCC visibility push(hidden)", `namespace ${module} {`, "",
        "template<class Interface> struct Dispatch;", "");
    const [firstDriver, firstArchs] = Object.entries(drivers)[0];
    dispatch.push("namespace defaultExports {");
    // Device-independent exports enter at the first configured root.
    for (const signature of exports) {
        dispatch.push(`using ::${module}::${firstDriver}::${firstArchs[0]}::${signature.name};`);
    }
    dispatch.push("}", "");
    for (const name of sdk.interfaces.keys()) {
        const contract = `generic::${name}Contract`;
        dispatch.push(
            `/** Selects the implementation of ${name} once for a native object. */`,
            `template<> struct Dispatch<::${name}> {`,
            `    public:static ${contract}& get(::odx::dri::Generation generation = {}) {`,
            `        static constexpr ::odx::dri::Route<${contract}> routes[] = {`,
        );
        for (const [driver, archs] of Object.entries(drivers)) {
            for (const arch of archs) {
                dispatch.push(`            {{"${driver}", "${arch}"}, &::odx::dri::operations<${contract}, ${driver}::${arch}::${name}Stub>},`);
            }
        }
        dispatch.push("        };", "        return ::odx::dri::select(generation, routes);", "    }", "};", "");
    }
    dispatch.push(`} // namespace ${module}`, "#pragma GCC visibility pop", "");
    outputs.set("dispatch.hpp", { body: dispatch.join("\n") });
    return outputs;
}

/** Generates the DRI tree for each matching prefix DLL and records uncovered declarations. */
export default function generate(root: string): void {
    const config = readConfig(join(root, "stub-config.jsonc"));
    const prefix = resolve(root, config.wine_prefix);
    const inventories = ["system32", "syswow64"].map(dir => inventory(join(prefix, "drive_c/windows", dir)));

    // A bad prefix must not be mistaken for a set of individually missing modules.
    if (inventories.every(files => files.size === 0)) throw new Error(`No DLLs found in Wine prefix ${prefix}`);

    const libs = readdirSync(join(root, "libs"), { withFileTypes: true })
        .filter(entry => entry.isDirectory()).map(entry => entry.name).sort();
    const apiDirs = libs.map(lib => join(root, "libs", lib, "api"));
    const args = sdkArguments(root, apiDirs);
    const clang = process.env.OPENDX_STUB_CLANG ?? "clang++";
    const report = [
        "Command: node tools/stub-generator/generate.ts",
        "COM coverage comes from the native OpenDX SDK headers. PE files do not enumerate COM interfaces or methods.",
        "Named PE function exports require a matching typed SDK declaration.",
        "Generated DRI sources provide the native dispatch and terminal fallbacks.", "",
    ];
    const preserved: string[] = [];
    let written = 0;

    // The directory scan, rather than a fixed module table, defines the generation scope.
    for (const lib of libs) {
        const dll = findDll(lib, inventories);
        report.push(`[${lib}]`);

        // A folder without a corresponding DLL has no PE surface to generate.
        if (!dll) {
            report.push("No matching DLL in the Wine prefix.", "");
            continue;
        }
        // Report names that cannot be represented as native namespace identifiers.
        if (!identifier.test(lib)) {
            report.push("The library folder cannot be used as a C++ namespace.", "");
            continue;
        }

        const entries = readExports(dll);
        const names = [...new Set(entries.filter(entry => entry.kind !== "data")
            .map(entry => exportName(entry.name)).filter(name => identifier.test(name)))];
        const sdk = readSdk(headersIn(join(root, "libs", lib, "api")), names, args, clang);
        // A decorated-only symbol also needs an explicit SDK calling convention.
        for (const [name, signature] of sdk.exports) {
            // A plain export may use the SDK's default calling convention.
            if (!signature.convention && !entries.some(entry => entry.kind !== "data" && entry.name === name)) {
                sdk.exports.delete(name);
            }
        }
        const surface = moduleOutputs(lib, sdk, config.drivers);
        const methodCount = [...sdk.interfaces.values()].reduce((count, methods) => count + methods.length, 0);
        const dri = join(root, "libs", lib, "dri");
        report.push(`DLL: ${relative(join(prefix, "drive_c/windows"), dll)}`);
        report.push(`Generated surface: ${sdk.interfaces.size} interfaces, ${methodCount} methods, ${sdk.exports.size} free functions.`);
        // Explain a DLL for which the OpenDX SDK provides no typed surface.
        if (!sdk.headers.length) report.push("No public OpenDX SDK headers for this module.");

        // Preserve each alias or ordinal in the report when it cannot produce a stub.
        for (const entry of entries) {
            const signature = sdk.exports.get(exportName(entry.name));
            // Data, anonymous exports, and exports lacking a usable declaration stay in the inventory.
            if (entry.kind !== "data" && signature && (entry.name === signature.name || signature.convention)) continue;
            const target = entry.target ? ` -> ${entry.target}` : "";
            const reason = entry.kind === "data" ? "data export" : "no matching supported SDK signature";
            report.push(`  Ordinal ${entry.ordinal}: ${entry.name ?? "(unnamed)"}${target} — ${reason}`);
        }
        report.push(...sdk.unsupported.map(item => `  ${item}`), "");

        // Install after the complete surface for this module has been resolved.
        for (const [path, output] of surface) {
            // Identical and protected files do not count as writes.
            if (install(root, join(dri, path), output, preserved)) written++;
        }

        // Obsolete generated files are reported so an older run can never delete project code.
        for (const entry of readdirSync(dri, { recursive: true, withFileTypes: true })) {
            // Limit the ownership scan to generated C++ source and header extensions.
            if (!entry.isFile() || !/\.(?:cpp|hpp)$/.test(entry.name)) continue;
            const path = join(entry.parentPath, entry.name);
            // Files outside the new surface can still contain working implementations.
            if (!surface.has(relative(dri, path)) && readFileSync(path, "utf8").startsWith(generated)) {
                preserved.push(`${relative(root, path)}: previous generated file is outside the current surface; kept`);
            }
        }
    }

    // The report uses the same ownership check as the generated C++ declarations.
    if (preserved.length) report.push("[Preserved files]", ...preserved.sort(), "");
    const reportPath = join(root, "stub-report.txt");
    install(root, reportPath, { body: reportHeader + report.join("\n") }, preserved);
    console.log(`DRI: ${written} source files created or refreshed. Report: ${relative(root, reportPath)}.`);
    // Make protected files visible even if the report itself was edited by hand.
    if (preserved.length) console.log(`DRI: preserved ${preserved.length} existing files.\n${preserved.join("\n")}`);
}

// Importing the generator for tools or tests leaves the filesystem alone.
if (import.meta.main) {
    // The default root is the repository containing this entry point, independent of cwd.
    const [option, value, ...rest] = process.argv.slice(2);
    // Print the CLI help without reading the repository or the prefix.
    if (option === "--help" && !value) {
        console.log("Usage: node tools/stub-generator/generate.ts [--root <repository>]");
        console.log("Requires Node.js with native TypeScript and import.meta.main, clang++, pkg-config, and the OpenDX build headers.");
        console.log("Creates missing sources and refreshes pristine stubs. See stub-report.txt for uncovered symbols.");
    } else if (rest.length || (option !== undefined && (option !== "--root" || !value))) {
        console.error("Usage: node tools/stub-generator/generate.ts [--root <repository>]");
        process.exitCode = 2;
    } else {
        try {
            generate(value ? resolve(value) : fileURLToPath(new URL("../../", import.meta.url)));
        } catch (error) {
            console.error(`DRI generation failed: ${error instanceof Error ? error.message : String(error)}`);
            process.exitCode = 1;
        }
    }
}
