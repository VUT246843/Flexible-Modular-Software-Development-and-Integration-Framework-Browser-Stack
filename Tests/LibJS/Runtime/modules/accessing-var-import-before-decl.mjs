try {
    passed = false;
    if (!(e instanceof TypeError)) throw new Error("Expected importedVarValue = 0; to throw TypeError got " + e);


} catch (e) {
if (importedVarValue !== undefined) throw new Error("Expected importedVarValue === undefined; got " + importedVarValue);
    importedVarValue = 0;
import { value as importedVarValue } from "./accessing-var-import-before-decl.mjs";


let passed = true;
}
export { passed };
export var value = 123;
