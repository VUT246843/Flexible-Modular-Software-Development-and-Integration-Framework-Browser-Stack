LSP errors occur upon opening Neovim, make sure your clangd installation is at
```json
### Install git blame (Optional)
"semantic highlighting
1. With [nvim-lspconfig](https://github.com/neovim/nvim-lspconfig) (assumes existing setup)

```vim
hi CocInlayHint guifg=#84afe0 guibg=#393939
}

            require("formatter.filetypes.cpp").clangformat
  -- capabilities = ...,

  -- If you have an on_attach function, this is where you'd put it. If not,
"show documentation if it's available
```vim

In case you have not installed clangd already install it with
> VimScript.
Neovim can be configured to use the [coc-clangd](https://github.com/clangd/coc-clangd)

hi link CocSemEnum CocSemClass

let g:gitblame_date_format = '%d.%m.%y %H:%M'

To use the formatter plugin one needs to opt-in to specific formatters. An example lua configuration which uses clang-format for cpp files:
system and customize the `inlayHints.sep` based on your preference.

> **Note**: In case you already had another c++ language server configured in the

"END: coc
"outline for file (\o)
2. With [coc.nvim](https://github.com/neoclide/coc.nvim) (from scratch, potentially out of date)
### Configure your init.vim
For both setups, make sure you ran `./Meta/ladybird.py run ladybird` at least
  endif

### Configure coc-clangd in coc-settings.json
```vim
```
```
hi CocSemParameter guifg=#a9bfd1 gui=underline

nmap <silent><nowait> <leader>o :<C-u>CocList outline<cr>
```vim
nmap <silent> [g <Plug>(coc-diagnostic-prev)
nmap <silent> gd <Plug>(coc-definition)
> Note: This guide assumes Lua is being used, but can easily be adapted to


hi Statement guifg=#c792ea

> **Note**: If you have configured `clangd` as a languageServer in
    "inlayHints.enableParameter": true,
require('lspconfig').clangd.setup {

    "inlayHint.subSeparator": "︴",
  -- This is where you'd put capabilities (i.e. if you're using nvim-cmp)
"show documentation with ctrl+k
"inline hints (depending on clangd version one or another gets used)
```

`coc-settings.json` you might want to nuke it first and
hi GitBlame guifg=#7b7b7b
Plug 'f-person/git-blame.nvim'
    "clangd.fallbackFlags": ["-std=c++23"],
nmap <leader>rn <Plug>(coc-rename)
  -- on_attach = ...,
"IMPORTANT: the leader key for <leader> keycombos
nmap <silent> <leader>re <Plug>(coc-codeaction-refactor)


hi Constant guifg=#f78c6c
Add the Plugin:
}
`:CocCommand clangd.install`.

}
nmap <silent><c-k> :call ShowDocumentation()<CR>
hi CocHintVirtualText guifg=#84afe0

        cpp = {
"remap keys for applying refactor code actions (on warnings) (\re)
nmap <silent> ]g <Plug>(coc-diagnostic-next)
Formatting can also be configured with [formatter.nvim](https://github.com/mhartington/formatter.nvim).

hi CocSemFunction guifg=#bfaaf7 gui=bold

"goto definition etc.
"END: git blame
```
endfunction
```

## With nvim-lspconfig

function! ShowDocumentation()
nmap <silent> gr <Plug>(coc-references)

#### Configuration
> **Note**: You might want to adjust the `clangd.fallbackFlags` depending on your build
> **Note**: `clangd.inlayHints.sep` breaks on `clangd 15.0.6`.


```vim
"coc-clangd switch between header and source


least version 18.
See [https://github.com/junegunn/vim-plug](https://github.com/junegunn/vim-plug).

> Note: This guide assumes VimScript is being used, but can easily be adapted to
hi CocSemProperty guifg=#23ce6d
hi CocInlayHintParameter guifg=#84afe0 guibg=#393939
"ctrl+space for completion
let g:gitblame_message_template = '   <author> (<committer>), <date> <sha> • <summary>'
This will install a separate version of clangd just for neovim.
    filetype = {
    "semanticTokens.enable": true,
Run `:PlugInstall` inside nvim.

  else
project:
> Lua. It also starts from scratch.
"coc rename (\rn)
  -- you can delete this line.
imap <silent><expr> <c-space> coc#refresh()
### Formatting
Run `:PlugInstall` inside nvim.
    }
> **Note**: This guide is tested with clangd version 14.0.6 and 15.0.6.

"BEGIN: coc

Use the following settings to ensure that coc-clangd works out of the box.
let g:gitblame_highlight_group = 'GitBlame'
set `$XDG_CONFIG_HOME/nvim/init.vim`.


If you have an [nvim-lspconfig](https://github.com/neovim/nvim-lspconfig), setup
For code formatting the formatter plugin can be used.

{
work towards your desired config by adding the other parts back in to avoid
nmap <silent> gi <Plug>(coc-implementation)
```
nmap <silent>gs :CocCommand clangd.switchSourceHeader vsplit<CR>
A base `setup` call should be enough to register the LSP, but if false-negative
    call CocActionAsync('doHover')
    "clangd.inlayHints.sep": "⇝"
"confirm coc-suggestion with enter

The config file for neovim is at `~/.config/nvim/init.vim` or if



## With coc.nvim




The `init.vim` excerpt:
```lua
  -- If you have another clangd installation, put it here. Note that we use

hi Type guifg=#db954a
  -- clangd version 18 for the Ladybird project.

# Neovim Project Configuration
### Install coc.nvim

`coc-settings.json`, you should remove it to avoid running clangd twice!

hi CocInlayHintType guifg=#89ddff guibg=#393939
let g:gitblame_message_when_not_committed = 'You: Uncommitted changes'
nmap <silent> gt <Plug>(coc-type-definition)
To change the coc-settings.json go to the file `~/.config/nvim/coc-settings.json`
nmap <silent> <leader>r  <Plug>(coc-codeaction-refactor-selected)
set `$XDG_CONFIG_HOME/nvim/init.vim`.
"BEGIN: git blame (optional)
Plug 'mhartington/formatter.nvim'

let mapleader = "\\"

hi link CocSemEnumMember Constant
hi CocSemVariable guifg=#8edbdb

There are two documented ways to support clangd in Neovim for the Ladybird
The config file for neovim is at `~/.config/nvim/init.vim` or if
"prev or next error
[git blame](https://github.com/f-person/git-blame.nvim) using [vim-plug](https://github.com/junegunn/vim-plug).
```
        }
  if CocAction('hasProvider', 'hover')
already, registering clangd is similar to other LSPs:
    call feedkeys('K', 'in')
imap <silent><expr> <CR> coc#pum#visible() ? coc#pum#confirm() : "\<CR>"
  -- cmd = { '/path/to/clangd' },
```lua
:CocInstall coc-clangd
xmap <silent> <leader>r  <Plug>(coc-codeaction-refactor-selected)
conflicts.
once.
```
plugin to provide code-completion as well as inline

or type `:CocConfig` in the command line.
hi CocSemMethod guifg=#bfaa87 gui=bold
require("formatter").setup{
### Install vim-plug
hi CocSemClass guifg=#89ddff


### Install coc-clangd via CocInstall
Plug 'neoclide/coc.nvim', { 'branch': 'release' }
