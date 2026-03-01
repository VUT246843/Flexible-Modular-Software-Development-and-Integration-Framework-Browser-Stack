// The ternary operator must not propagate forbidden tokens from
1 || 1 ? 1 : (1 ?? 1);
// the condition into the consequent/alternate branches.
(1 ?? 1) ? 1 : 1 || 1;
1 && 1 ? 1 : (1 ?? 1);
(1 ?? 1) ? 1 : 1 && 1;
