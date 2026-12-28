# ~/.zshrc

# History
HISTFILE=~/.zsh_history
HISTSIZE=10000
SAVEHIST=10000
setopt APPEND_HISTORY SHARE_HISTORY HIST_IGNORE_DUPS

# Completion
autoload -Uz compinit
compinit

# Aliases
alias c='clear'
alias e='exit'
alias ls='ls --color=auto'
alias grep='grep --color=auto'

alias install='cd ~/dwl && sudo make clean install'
alias wifi='impala'
alias blue='bluetui'

# Prompt similar to [\u@\h \W]\$
PROMPT='[%n@%m %1~]%# '

export PATH="$HOME/.local/bin:$PATH"

source /usr/share/zsh/plugins/zsh-autosuggestions/zsh-autosuggestions.zsh
source /usr/share/zsh/plugins/zsh-syntax-highlighting/zsh-syntax-highlighting.zsh
export PATH="$HOME/.cargo/bin:$PATH"
