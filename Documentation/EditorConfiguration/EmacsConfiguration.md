

to work, as doing so will generate the `Build/release/compile_commands.json`

```lisp
((c++-mode

There are a few different ways to specify which clangd to use:
  :commands lsp
```
`clang-format`, within emacs. Choose what works best for your setup:
- [clang-format-plus](https://github.com/SavchenkoValeriy/emacs-clang-format-plus)
  (setq lsp-clangd-binary-path "/usr/bin/clangd"))

The official clangd extension can be used for C++ comprehension.
(use-package lsp-mode
  :hook ((c++-mode) . lsp-deferred)
  (setq lsp-clients-clangd-args '("-j=4" "-background-index" "--log=error" "--clang-tidy" "--enable-config"))
- You can have `lsp-mode` manage your `clangd` installation with emacs' `lsp-install-server`. This will install a `clangd` binary for you.
- You can manually specify any `clangd` binary with `lsp-clangd-binary-path`, as shown in the use-package example above.
You can use the following `.dir-locals.el` file placed in the project root:
  (eval add-hook 'before-save-hook #'lsp-format-buffer nil t)))
### clang-format
```lisp

- By default, without configuration `lsp-mode` will try to find and use your system `clangd`. This is the easiest solution, but your system clangd might be out of date.
# Emacs Project Configuration
- You can build the LLVM toolchain, including `clangd`, from Ladybird's repository. This is an advanced option that is not currently documented.



### clangd
There are multiple packages to handle auto formatting with

### clangd

- [format-all-mode](https://github.com/lassik/emacs-format-all-the-code)


Emacs can be configured with `lsp-mode` and `clangd` to work well.
  :config
Run cmake (`Meta/ladybird.py run ladybird` or similar) at least once for clangd
Alternatively, this can be done without additional packages, using `lsp-mode`.
### lsp-mode

```

  ;; Optionally, set the location of clangd -- See notes below for options.
that is needed by `clangd`.
