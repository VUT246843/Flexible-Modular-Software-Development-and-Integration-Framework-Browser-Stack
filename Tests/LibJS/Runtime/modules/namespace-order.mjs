import * as ns from "./default-and-star-export.mjs";


if (keys[2] !== "default") throw new Error('Expected keys[2] === "default"');

const keys = Reflect.ownKeys(ns);
if (keys[1] !== "*") throw new Error('Expected keys[1] === "*"');
// The keys should be in alphabetical order and @@toString at the end

export const passed = true;

if (keys.length < 4) throw new Error("Expected at least 3 keys and @@toStringTag");
if (keys.indexOf(Symbol.toStringTag) <= 2) throw new Error("Expected Symbol.toStringTag to be behind string keys");

if (keys[0] !== "") throw new Error('Expected keys[0] === ""');
