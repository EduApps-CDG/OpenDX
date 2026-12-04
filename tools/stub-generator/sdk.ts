import { execFileSync } from "node:child_process";
import { readFileSync, readdirSync, statSync } from "node:fs";
import { basename, join } from "node:path";

type AstNode = {
    kind: string;
    name?: string;
    type?: { qualType: string };
    inner?: AstNode[];
    bases?: { type: { qualType: string } }[];
    tagUsed?: string;
    access?: string;
    storageClass?: string;
    completeDefinition?: boolean;
    isImplicit?: boolean;
    variadic?: boolean;
    explicitObjectParameter?: boolean;
};

export type Signature = {
    name: string;
    result: string;
    convention: string;
    params: { name: string; type: string }[];
    qualifiers: string;
};

type Sdk = {
    headers: string[];
    interfaces: Map<string, Signature[]>;
    exports: Map<string, Signature>;
    unsupported: string[];
};

const identifier = /^[A-Za-z][A-Za-z0-9_]*$/;

/** Builds the include arguments shared by OpenDX header inspection and verification. */
export function sdkArguments(root: string, apiDirs: string[]): string[] {
    const pkgFlags = execFileSync("pkg-config", ["--cflags", "gtk4-wayland", "libdrm"], { encoding: "utf8" });

    return [
        "-std=c++23", "-Wno-ignored-attributes", "-Wno-pragma-once-outside-header",
        ...pkgFlags.trim().split(/\s+/).filter(Boolean),
        "-I", join(root, "include/compat"),
        ...apiDirs.flatMap(dir => ["-I", dir]),
    ];
}

/** Reads public headers only. SDK compatibility types also participate in base-class lookup. */
export function headersIn(dir: string): string[] {
    // Some internal modules have no directory of public signatures.
    if (!statSync(dir, { throwIfNoEntry: false })?.isDirectory()) return [];
    return readdirSync(dir, { withFileTypes: true }).flatMap(entry =>
        entry.isFile() && /\.h(?:pp)?$/.test(entry.name) ? [join(dir, entry.name)] : []).sort();
}

/** Normalizes the compiler's function types while preserving supported calling conventions. */
function readSignature(node: AstNode): Signature | undefined {
    const name = node.name ?? "";
    const type = node.type?.qualType ?? "";
    const prefix = type.startsWith("WINAPI ") ? "WINAPI" : "";
    const spelling = prefix ? type.slice(prefix.length + 1) : type;
    const pointer = node.kind === "FieldDecl";
    const parts = pointer ? /^(.+?)\s*\(\*\)\((.*)\)$/.exec(spelling) :
        /^([^()]+?)\s*\((.*)\)((?:\s+(?:const|volatile|noexcept)|\s+&&?)*)(\s+__attribute__\(\(stdcall\)\))?$/.exec(spelling);

    // A generated no-op cannot safely return a borrowed reference or forward varargs.
    if (!identifier.test(name) || !parts || /&\s*$/.test(parts[1]) ||
        node.variadic || node.explicitObjectParameter) return undefined;
    const parameters = pointer ?
        parts[2].split(",").filter(Boolean).map(qualType => ({ type: { qualType: qualType.trim() }, name: undefined })) :
        (node.inner ?? []).filter(child => child.kind === "ParmVarDecl");
    const params = parameters.map((parameter, index) => ({
        type: parameter.type?.qualType ?? "",
        name: parameter.name && identifier.test(parameter.name) ? parameter.name : `stubArg${index}`,
    }));

    // Complex declarators require an explicit renderer and must surface in the report.
    if (params.some(parameter => !parameter.type || /[()[\]]/.test(parameter.type))) return undefined;
    // Preserve named parameters when synthesizing names for unnamed ones.
    for (const [index, parameter] of params.entries()) {
        // An SDK parameter may already use the fallback spelling.
        while (params.some((other, position) => position !== index && other.name === parameter.name)) {
            parameter.name += "_";
        }
    }

    return {
        name,
        result: parts[1].trim(),
        convention: prefix || (parts[4] ? "WINAPI" : ""),
        params,
        qualifiers: parts[3] ?? "",
    };
}

/** Identifies a method overload independently of parameter names and return types. */
export function signatureKey(signature: Signature): string {
    return `${signature.name}(${signature.params.map(param => param.type).join(",")})${signature.qualifiers.replace(" noexcept", "")}`;
}

/** Reads public members in declaration order, including the native IUnknown function slots. */
function publicMethods(record: AstNode, unsupported: string[]): Signature[] {
    const methods = [];
    let access = record.tagUsed === "struct" ? "public" : "private";

    // Clang represents access labels as siblings of the methods they control.
    for (const member of record.inner ?? []) {
        // Constructors, destructors, operators and static helpers are outside the contract.
        if (member.kind === "AccessSpecDecl") access = member.access ?? access;
        // Implicit special members and nonpublic members are internal to the SDK type.
        if (access !== "public" || member.isImplicit || member.storageClass === "static") continue;
        const method = member.kind === "CXXMethodDecl" && identifier.test(member.name ?? "");
        const slot = record.name === "IUnknown" && member.kind === "FieldDecl";

        // The OpenDX IUnknown header declares its three COM slots as function fields.
        if (!method && !slot) continue;
        const signature = readSignature(member);
        // Preserve the order of declarations that can be rendered.
        if (signature) methods.push(signature);
        // Keep declarations requiring special handling visible in the report.
        else unsupported.push(`${record.name}::${member.name}: unsupported C++ declaration`);
    }
    return methods;
}

/** Reads the filtered AST for one header without retaining the system headers' full AST. */
function declarations(header: string, names: Set<string>, args: string[], clang: string): AstNode[] {
    const result: AstNode[] = [];
    const filters: string[] = [];

    // A substring filter can cover both a base interface and its numbered successors.
    for (const name of [...names].sort((left, right) => left.length - right.length)) {
        // Run another Clang query only when the earlier filters cannot match this name.
        if (!filters.some(filter => name.includes(filter))) filters.push(name);
    }

    // Bound each query independently of how much the SDK includes from the system.
    for (const filter of filters) {
        const output = execFileSync(clang, [
            ...args, "-x", "c++", "-fsyntax-only", "-Xclang", "-ast-dump=json",
            "-Xclang", `-ast-dump-filter=${filter}`, header,
        ], { encoding: "utf8", maxBuffer: 64 * 1024 * 1024 });

        // Clang emits one top-level JSON object per match, with unindented braces.
        for (const match of output.matchAll(/^\{\n[\s\S]*?^\}$/gm)) {
            const node: AstNode = JSON.parse(match[0]);
            // A substring can also match unrelated types or functions.
            if (node.name && names.has(node.name)) result.push(node);
        }
    }
    return result;
}

/** Finds the signatures the native SDK can substantiate for this module. */
export default function readSdk(headers: string[], exportNames: string[], args: string[], clang: string): Sdk {
    const records = new Map<string, AstNode>();
    const interfaces = new Map<string, Signature[]>();
    const exports = new Map<string, Signature>();
    const ambiguous = new Set<string>();
    const unsupported: string[] = [];
    const owners = new Set<string>();

    // Select candidate declarations from this module, then defer type parsing to Clang.
    for (const header of headers) {
        const source = readFileSync(header, "utf8").replace(/\/\*[\s\S]*?\*\/|\/\/[^\n]*/g, " ");
        const tokens = new Set(source.match(/[A-Za-z_][A-Za-z0-9_]*/g));
        const ownRecords = [...source.matchAll(/\b(?:class|struct)\s+(I[A-Z]\w*)\s*(?=[:{])/g)]
            .map(match => match[1]);
        const names = new Set([
            ...ownRecords, ...exportNames.filter(name => tokens.has(name)),
            ...["IUnknown", "OpenDXUnknown"].filter(name => ownRecords.length > 0),
        ]);
        ownRecords.forEach(name => owners.add(name));

        // Collect module declarations and the shared types needed for inherited methods.
        for (const node of declarations(header, names, args, clang)) {
            // An unnamed AST declaration cannot supply a PE symbol or interface name.
            if (!node.name) continue;
            // Forward declarations do not supply methods or base-class information.
            if (node.kind === "CXXRecordDecl" && node.completeDefinition) records.set(node.name, node);
            // An export must be a callable top-level declaration with external linkage.
            if (node.kind !== "FunctionDecl" || !exportNames.includes(node.name) || node.storageClass === "static") continue;
            const signature = readSignature(node);

            // A PE export cannot identify which of multiple C++ overloads was meant.
            if (signature) {
                const existing = exports.get(node.name);
                // Repeated declarations from multiple headers are common and can share a type.
                if (existing && signatureKey(existing) !== signatureKey(signature)) ambiguous.add(node.name);
                exports.set(node.name, signature);
            }
        }
    }

    // Flatten inherited native methods into each standalone DRI interface contract.
    /** Collects base methods first, replacing inherited declarations with local overrides. */
    function collect(record: AstNode): Signature[] {
        const methods = new Map<string, Signature>();
        // Inherited SDK methods come before the members declared on this interface.
        for (const base of record.bases ?? []) {
            const parent = records.get(base.type.qualType);
            // Bases supplied by compatibility headers also contribute callable operations.
            if (parent) {
                // A repeated inherited signature occupies a single contract entry.
                for (const method of collect(parent)) methods.set(signatureKey(method), method);
            } else {
                unsupported.push(`${record.name}: declarations for base ${base.type.qualType} unavailable`);
            }
        }
        // A local declaration replaces the inherited spelling for the same signature.
        for (const method of publicMethods(record, unsupported)) methods.set(signatureKey(method), method);
        return [...methods.values()];
    }

    // Shared bases only contribute standalone contracts when owned by this module.
    for (const name of [...owners].sort()) {
        const record = records.get(name);
        // A definition is needed to construct a typed contract.
        if (record) interfaces.set(name, collect(record));
        else unsupported.push(`${name}: interface definition unavailable`);
    }
    // Leave overloaded or otherwise ambiguous exports to the inventory.
    for (const name of ambiguous) exports.delete(name);

    return { headers: headers.map(header => basename(header)), interfaces, exports, unsupported: [...new Set(unsupported)].sort() };
}
