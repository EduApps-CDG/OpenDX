import { execFileSync, spawnSync } from "node:child_process";
import { existsSync, mkdirSync, readdirSync, readFileSync, realpathSync, writeFileSync } from "node:fs";
import { availableParallelism } from "node:os";
import { basename, join, resolve } from "node:path";
import { fileURLToPath } from "node:url";
import { parseArgs } from "node:util";
import readSdk, { headersIn, sdkArguments, signatureKey } from "../stub-generator/sdk.ts";
import verifyGpu, { drivers, findGpu } from "./gpu.ts";
import type { Driver, Gpu } from "./gpu.ts";

const directory = fileURLToPath(new URL(".", import.meta.url));
const root = resolve(directory, "../..");
const fixtures = [
    { name: "compiler", libraries: ["d3dcompiler"] },
    { name: "signature", libraries: ["d3d12", "d3dcompiler"] },
    { name: "factory", libraries: ["dxgi", "opendx"] },
    { name: "d3d9-factory", libraries: ["d3d9"] },
    { name: "d3d9-frame", libraries: ["d3d9", "opendx"], gpu: true },
    { name: "d3d12-frame", libraries: ["d3d12", "dxgi", "opendx"], gpu: true },
];

type Fixture = typeof fixtures[number];
type Scenario = { fixture: Fixture; batched: boolean };
type Revision = {
    source: string;
    build: string;
    exports: Map<string, string>;
    binaries: Map<string, string>;
    failedFixtures: Set<string>;
};
type Round = { median: number; p95: number; clock: number };
type Measurement = { rounds: Round[]; error?: string };
type ReportRow = { line: string; median: number };
const clang = process.env.OPENDX_STUB_CLANG ?? "clang++";

/** Runs a build or inspection command without a shell. */
function command(program: string, args: string[], quiet = false, env = process.env): string {
    return execFileSync(program, args, {
        env, encoding: "utf8", stdio: quiet ? ["ignore", "pipe", "inherit"] : "inherit",
    }) ?? "";
}

/** Resolves the absolute, revision-specific native library directory. */
function libraryDirectory(revision: Revision): string {
    return join(revision.build, "opendx/lib");
}

/** Lists libraries whose public headers can contribute DirectX API entries. */
function publicModules(source: string): string[] {
    const libs = join(source, "libs");
    return readdirSync(libs, { withFileTypes: true })
        .filter(entry => entry.isDirectory() && entry.name !== "opendx" &&
            headersIn(join(libs, entry.name, "api")).length > 0)
        .map(entry => entry.name).sort();
}

/** Configures and builds only the shared libraries needed for the benchmark. */
function build(revision: Revision, driver?: Driver): void {
    const shader = process.env.OPENDX_SHADER_ARCHIVE;
    const api = join(revision.build, ".cmake/api/v1");
    mkdirSync(join(api, "query"), { recursive: true });
    writeFileSync(join(api, "query/codemodel-v2"), "");
    // CMake 4 can emit matching unity sources across the base and head checkouts.
    const cached = process.env.CMAKE_CXX_COMPILER_LAUNCHER === "ccache";
    const version = cached ? command("cmake", ["--version"], true).match(/^cmake version (\d+)\./) : null;
    const relocatable = version && Number(version[1]) >= 4;
    command("cmake", ["-S", revision.source, "-B", revision.build, "-DCMAKE_BUILD_TYPE=Release",
        ...(relocatable ? ["-DCMAKE_UNITY_BUILD_RELOCATABLE=ON"] : []),
        ...(shader ? [`-DOPENDX_SHADER_ARCHIVE=${shader}`] : [])]);

    // Read the configured targets so optional libraries can be absent on either revision.
    const reply = join(api, "reply");
    const indexName = readdirSync(reply).filter(name => /^index-.*\.json$/.test(name)).sort().at(-1);
    if (!indexName) throw new Error("CMake did not generate a codemodel index");
    const index = JSON.parse(readFileSync(join(reply, indexName), "utf8"));
    const model = JSON.parse(readFileSync(join(reply, index.reply["codemodel-v2"].jsonFile), "utf8"));
    const config = model.configurations.find((item: { name: string }) => item.name === "Release") ?? model.configurations[0];
    const targets = new Set<string>(config.targets.map((target: { name: string }) => target.name));
    const required = ["opendx", ...publicModules(revision.source), ...(driver ? [`d3d9_${driver}`] : [])];
    const available = required.filter(target => targets.has(target));
    // Avoid falling back to the full build if the native targets are absent.
    if (!available.length) throw new Error("No native benchmark libraries were configured");
    const env = { ...process.env, CCACHE_BASEDIR: process.env.CCACHE_BASEDIR || revision.source };
    command("cmake", ["--build", revision.build, "--config", "Release", "--parallel", String(Math.min(availableParallelism(), 4)),
        "--target", ...available], false, env);
}

/** Finds exported function names in the native ELF, including C++-mangled D3D9 exports. */
function exportedNames(file: string): string[] {
    // A build without optional shader dependencies can omit whole libraries.
    if (!existsSync(file)) return [];
    return [...new Set(command("nm", ["-D", "--defined-only", "--demangle", file], true)
        .split("\n").flatMap(line => {
            const match = /^\s*[\da-f]+\s+[TWi]\s+([A-Z]\w*)(?:\(|@|$)/.exec(line);
            return match ? [match[1]] : [];
        }))];
}

/** Discovers public DirectX functions and COM methods with their typed signatures. */
function inventory(revision: Revision): void {
    const libs = join(revision.source, "libs");
    const modules = publicModules(revision.source);
    const apiDirs = modules.map(module => join(libs, module, "api"));
    const args = sdkArguments(revision.source, [...apiDirs, join(libs, "opendx/api")]);
    for (const [index, module] of modules.entries()) {
        const headers = headersIn(apiDirs[index]);
        // Internal modules are outside the public DirectX SDK.
        if (!headers.length) continue;
        const file = join(libraryDirectory(revision), `lib${module}.so`);
        const names = exportedNames(file);
        const sdk = readSdk(headers, names, args, clang);
        // Distinguish a missing binary from an API without a fixture.
        if (!existsSync(file)) console.log(`Library unavailable: ${module}`);
        for (const signature of sdk.exports.values()) {
            revision.exports.set(`${module}:${signature.name}`, `${signature.result} ${signatureKey(signature)}`);
        }
        for (const [owner, methods] of sdk.interfaces) {
            for (const signature of methods) {
                // Lowercase public SDK helpers are OpenDX extensions, such as waitForWine.
                if (!/^[A-Z]/.test(signature.name)) continue;
                const id = `${module}:${owner}::${signature.name}`;
                const type = `${signature.result} ${signatureKey(signature)}`;
                // Overloads share the filter name but only unambiguous fixtures are run.
                if (revision.exports.has(id) && revision.exports.get(id) !== type) {
                    revision.exports.set(id, "ambiguous");
                } else revision.exports.set(id, type);
            }
        }
        // Keep SDK limitations visible even when no typed call can be generated.
        for (const issue of sdk.unsupported) console.log(`Inventory ${module}: ${issue}`);
    }
}

/** Derives the fixture registry from the target names declared at the timed calls. */
function registry(): Map<string, Scenario> {
    const cases = new Map<string, Scenario>();
    for (const fixture of fixtures) {
        const file = join(directory, "fixtures", `${fixture.name}.cpp`);
        const source = readFileSync(file, "utf8");
        for (const [, mode, id] of source.matchAll(/timer\.(call|batch)\("([\w:]+)"/g)) {
            // Two scenarios with the same timing identity would make comparison ambiguous.
            if (cases.has(id)) throw new Error(`Duplicate fixture target: ${id}`);
            cases.set(id, { fixture, batched: mode === "batch" });
        }
    }
    return cases;
}

/** Generates and compiles a standalone native driver for a selected fixture. */
function prepare(revision: Revision, fixture: Fixture): string | undefined {
    // Build each fixture only once per revision and retain independent results on failure.
    if (revision.binaries.has(fixture.name)) return revision.binaries.get(fixture.name);
    if (revision.failedFixtures.has(fixture.name)) return undefined;
    const lib = libraryDirectory(revision);
    const libraries = fixture.libraries.map(name => join(lib, `lib${name}.so`));
    try {
        // Fail this scenario explicitly when an optional dependency is absent.
        if (libraries.some(file => !existsSync(file))) throw new Error("required OpenDX library unavailable");
        const generated = join(revision.build, "function-benchmark");
        mkdirSync(generated, { recursive: true });
        const path = join(generated, `${fixture.name}.cpp`);
        const binary = join(generated, fixture.name);
        writeFileSync(path, `#include ${JSON.stringify(join(directory, "fixtures", `${fixture.name}.cpp`))}\n`);
        const flags = command("pkg-config", ["--cflags", "--libs", "gtk4-wayland", "libdrm"], true).trim().split(/\s+/);
        command(clang, ["-std=c++23", "-O2", "-Wno-ignored-attributes", "-I", directory,
            "-I", join(revision.build, "opendx/prod_include"), path,
            ...libraries, `-Wl,-rpath,${lib}`, ...flags, "-o", binary]);
        revision.binaries.set(fixture.name, binary);
        return binary;
    } catch (error) {
        console.error(`Fixture unavailable (${fixture.name}, ${revision.source}): ${String(error)}`);
        revision.failedFixtures.add(fixture.name);
        return undefined;
    }
}

/** Returns a linearly interpolated quantile of a nonempty sample. */
function quantile(values: number[], fraction: number): number {
    const sorted = [...values].sort((left, right) => left - right);
    const position = (sorted.length - 1) * fraction;
    const low = Math.floor(position);
    return sorted[low] + (sorted[Math.ceil(position)] - sorted[low]) * (position - low);
}

/** Collects one validated measurement process, including its GPU completion evidence. */
function runRound(revision: Revision, fixture: Fixture, id: string, gpu?: Gpu): Round {
    const binary = prepare(revision, fixture);
    if (!binary) throw new Error("fixture build unavailable");
    const env = { ...process.env, LD_LIBRARY_PATH: [libraryDirectory(revision), process.env.LD_LIBRARY_PATH]
        .filter(Boolean).join(":") };
    // Use the same exact native backend and adapter for both revisions.
    if (gpu) Object.assign(env, { OPENDX_DRM_DEVICE: gpu.node, OPENDX_DRM_STATS: "1", GDK_BACKEND: "wayland" });
    const output = spawnSync(binary, [id], { env, encoding: "utf8", timeout: 60_000,
        killSignal: "SIGKILL", maxBuffer: 2 * 1024 * 1024 });
    const stderr = output.stderr ?? "";
    // Treat crashes, timeouts and rejected calls as unavailable timings.
    if (output.error || output.status !== 0) {
        throw new Error(`${output.error ?? `exit ${output.status ?? output.signal}`}: ${stderr.trim().slice(-1500)}`);
    }
    // A terminal generated stub can return a default value from a void or scalar API.
    if (/^Method .+ not implemented\r?$/m.test(stderr)) throw new Error("unimplemented API in fixture");
    if (gpu && !verifyGpu(stderr, gpu, fixture.name === "d3d12-frame", 35)) {
        throw new Error(`native GPU completion not verified: ${stderr.trim().slice(-700)}`);
    }
    const lines = output.stdout.split("\n");
    const samples = lines.filter(line => line.startsWith("ODX_SAMPLE ")).map(line => Number(line.slice(11)));
    const clock = lines.filter(line => line.startsWith("ODX_CLOCK ")).map(line => Number(line.slice(10)));
    // Reject truncated and malformed measurements.
    if (samples.length !== 30 || clock.length !== 101 ||
        [...samples, ...clock].some(value => !Number.isFinite(value) || value < 0)) {
        throw new Error("incomplete or malformed timing samples");
    }
    return { median: quantile(samples, 0.5), p95: quantile(samples, 0.95), clock: quantile(clock, 0.5) };
}

/** Visits both builds on the same machine, reversing their order in the middle round. */
function compare(base: Revision | undefined, head: Revision, fixture: Fixture, id: string, gpu?: Gpu) {
    const headResult: Measurement = { rounds: [] };
    const baseResult: Measurement = { rounds: [] };
    const sequence = [{ revision: head, result: headResult }];
    if (base) sequence.unshift({ revision: base, result: baseResult });
    // Compile outside all timed processes and before starting either build's rounds.
    for (const { revision } of sequence) prepare(revision, fixture);
    for (let round = 0; round < 3; ++round) {
        const order = round % 2 ? [...sequence].reverse() : sequence;
        for (const { revision, result } of order) {
            // Once a revision fails, finish the other revision for diagnosis.
            if (result.error) continue;
            try {
                result.rounds.push(runRound(revision, fixture, id, gpu));
            } catch (error) {
                result.error = String(error);
            }
        }
    }
    return { base: baseResult, head: headResult };
}

/** Returns the median latency, placing unavailable readings after measured ones. */
function medianLatency(reading: Measurement): number {
    // Failed and incomplete readings have no sortable latency.
    if (reading.error || !reading.rounds.length) return Infinity;
    return quantile(reading.rounds.map(round => round.median), 0.5);
}

/** Renders a median of round medians and a median of round p95s in milliseconds. */
function describe(reading: Measurement, median = medianLatency(reading)): string {
    // Failed and unavailable samples have no comparable statistic.
    if (reading.error) return `unavailable (${reading.error.replace(/\s+/g, " ")})`;
    if (!reading.rounds.length) return "—";
    const p95 = quantile(reading.rounds.map(round => round.p95), 0.5);
    return `n=${reading.rounds.length * 30} median=${ms(median)} p95=${ms(p95)}`;
}

/** Formats nanoseconds as milliseconds, retaining sub-microsecond precision. */
function ms(nanoseconds: number): string {
    return `${(nanoseconds / 1_000_000).toFixed(9)} ms`;
}

/** Requires directional agreement and a delta above threshold and measured noise. */
function delta(base: Measurement, head: Measurement, batched: boolean): string {
    if (base.rounds.length !== 3 || head.rounds.length !== 3 || base.error || head.error) return "";
    const baseline = quantile(base.rounds.map(round => round.median), 0.5);
    const change = quantile(head.rounds.map(round => round.median), 0.5) - baseline;
    const pairs = head.rounds.map((round, index) => round.median - base.rounds[index].median);
    const pairedMedian = quantile(pairs, 0.5);
    const spread = quantile(pairs.map(value => Math.abs(value - pairedMedian)), 0.5);
    const timer = Math.max(...[...base.rounds, ...head.rounds].map(round => round.clock)) / (batched ? 128 : 1);
    const signal = pairs.every(value => Math.sign(value) === Math.sign(change)) &&
        Math.abs(change) > Math.max(baseline * 0.05, timer, 3 * spread);
    const percentage = baseline ? ` (${(change / baseline * 100).toFixed(2)}%)` : "";
    return ` | delta=${ms(change)}${percentage} | ${signal ? (change > 0 ? "regression" : "improvement") : "within noise"}`;
}

/** Constructs a revision with independent build outputs and API inventory. */
function revision(source: string, buildPath?: string): Revision {
    const path = realpathSync(source);
    return { source: path, build: resolve(buildPath ?? join(path, "build/function-benchmark-release")),
        exports: new Map(), binaries: new Map(), failedFixtures: new Set() };
}

/** Matches a literal API name or an anchored asterisk pattern. */
function matcher(pattern: string): RegExp {
    return new RegExp(`^${pattern.split("*").map(part => part.replace(/[.*+?^$${}()|[\]\\]/g, "\\$&")).join(".*")}$`);
}

/** Lists, measures or compares public DirectX calls. */
export default function main(args: string[]): number {
    const { values } = parseArgs({ args, options: {
        source: { type: "string", default: root }, build: { type: "string" },
        "base-source": { type: "string" }, "base-build": { type: "string" },
        only: { type: "string", multiple: true, default: [] }, list: { type: "boolean" },
        output: { type: "string" },
        "no-build": { type: "boolean" }, driver: { type: "string" },
        probe: { type: "boolean" }, help: { type: "boolean", short: "h" },
    } });
    if (values.help) {
        console.log("Usage: node tools/function-benchmark/run.ts [--list] [--only NAME_OR_GLOB] [--driver DRIVER]");
        console.log("Options: --source PATH --build PATH --base-source PATH --base-build PATH --no-build");
        console.log("Export: --output PATH writes a text report sorted by head median latency");
        console.log("GPU: --driver xe|i915|amdgpu|nouveau [--probe], optionally set OPENDX_DRM_DEVICE");
        return 0;
    }
    // Validate the GPU request before building either revision.
    if (values.driver && !drivers.includes(values.driver as Driver)) throw new Error("unknown DRM driver");
    if (values.probe && !values.driver) throw new Error("--probe requires --driver");
    if (values.probe && values.output !== undefined) throw new Error("--output requires a benchmark or --list");
    if (values.output === "") throw new Error("--output requires a file path");
    const heading: string[] = [];
    const rows: ReportRow[] = [];

    /** Prints one result immediately and retains it when a report was requested. */
    function show(line: string, median = Infinity): void {
        console.log(line);
        // Skip report bookkeeping when no export was requested.
        if (values.output) rows.push({ line, median });
    }
    const gpu = values.driver && !values.list
        ? findGpu(values.driver as Driver, process.env.OPENDX_DRM_DEVICE) : undefined;
    if (values.driver && !values.list && !gpu) {
        console.log(`GPU unavailable: no accessible PCI render node using ${values.driver}`);
        return 3;
    }
    if (gpu) {
        const adapter = `GPU: ${gpu.driver} ${gpu.node} ${gpu.pci} ${gpu.id}`;
        console.log(adapter);
        heading.push(adapter);
    }
    if (values.probe) return 0;

    const head = revision(values.source, values.build);
    const base = values["base-source"] ? revision(values["base-source"], values["base-build"]) : undefined;
    // Keep each revision in a separate directory, even for a same-SHA control.
    if (base?.build === head.build || (!base && values["base-build"])) {
        throw new Error("use independent build directories and supply --base-source with --base-build");
    }
    for (const current of base ? [base, head] : [head]) {
        const sha = command("git", ["-C", current.source, "rev-parse", "HEAD"], true).trim();
        const dirty = command("git", ["-C", current.source, "status", "--porcelain", "--untracked-files=no"], true).trim();
        const revisionLine = `Revision ${current === head ? "head" : "base"}: ${sha}${dirty ? " (modified)" : ""} (${current.source})`;
        console.log(revisionLine);
        heading.push(revisionLine);
        if (!values["no-build"]) build(current, gpu?.driver);
        if (!existsSync(libraryDirectory(current))) throw new Error(`native library directory missing: ${current.build}`);
        inventory(current);
    }
    const cases = registry();
    const ids = [...new Set([...head.exports.keys(), ...(base?.exports.keys() ?? []), ...cases.keys()])].sort();
    const patterns = values.only.map(matcher);
    for (const [index, pattern] of patterns.entries()) {
        if (!ids.some(id => pattern.test(id))) throw new Error(`no function matched --only ${values.only[index]}`);
    }

    let measured = 0;
    let failures = 0;
    for (const id of ids) {
        // Filter before compiling or running any fixture.
        if (patterns.length && !patterns.some(pattern => pattern.test(id))) continue;
        const scenario = cases.get(id);
        const headType = head.exports.get(id);
        const baseType = base?.exports.get(id);
        // Inventory changes are useful even when there is no runnable fixture yet.
        const status = base && (baseType || headType) ? (!baseType ? "new API" : !headType ? "removed API" :
            baseType !== headType ? "signature changed" : "") : "";
        const annotation = status ? `${status} | ` : "";
        const knownStub = id === "dsetup:DirectXSetupGetVersion";
        const pending = knownStub ? "stub" : !scenario ? "pending: no valid fixture" :
            !(headType || baseType) ? "pending: API unavailable in both builds" :
            headType === "ambiguous" || baseType === "ambiguous" ? "pending: overloaded declaration" : undefined;
        if (pending || values.list) {
            show(`${id} | ${annotation}${pending ?? (scenario?.fixture.gpu ? "gpu" : "cpu")}`);
            continue;
        }
        if (!scenario) continue;
        const { fixture, batched } = scenario;
        if (Boolean(fixture.gpu) !== Boolean(gpu)) {
            show(`${id} | ${annotation}skipped: requires ${fixture.gpu ? "GPU" : "CPU"} scenario`);
            continue;
        }
        if (gpu && fixture.name === "d3d12-frame" && !["xe", "i915"].includes(gpu.driver)) {
            show(`${id} | skipped: no native D3D12 GPU backend for ${gpu.driver}`);
            continue;
        }
        if (status) {
            show(`${id} | ${status}`);
            continue;
        }
        if (!headType) continue;
        const result = compare(base, head, fixture, id, gpu);
        const difference = delta(result.base, result.head, batched);
        const baseline = base ? `base ${describe(result.base)} | ` : "";
        const median = medianLatency(result.head);
        show(`${id} [${fixture.name}] | ${baseline}head ${describe(result.head, median)}${difference}`, median);
        if (result.head.error || result.base.error) ++failures;
        else ++measured;
    }
    const summary = values.list ? "" : `Benchmark: ${measured} measured, ${failures} failed`;
    if (summary) console.log(summary);
    if (values.output) {
        // Stable sorting preserves the inventory order for equal or unavailable timings.
        rows.sort((left, right) => left.median === right.median ? 0 : left.median - right.median);
        const lines = [...heading, "", ...rows.map(row => row.line), "", ...(summary ? [summary] : [])];
        writeFileSync(values.output, `${lines.join("\n")}\n`, "utf8");
        console.log(`Report saved: ${resolve(values.output)}`);
    }
    return failures ? 1 : 0;
}

// The module can also be imported for testing without launching a benchmark.
if (import.meta.main) {
    try {
        process.exitCode = main(process.argv.slice(2));
    } catch (error) {
        console.error(error instanceof Error ? error.message : error);
        process.exitCode = 2;
    }
}
