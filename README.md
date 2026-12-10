## 🧰 FERRAMENTAS E LINGUAGENS

| Ferramentas | Linguagens |
|:-:|:-:|
| `VSCode` | `C` |
| `GitHub` | `-` |

## 🤖 COMANDOS GIT PRATICADOS

### 🔗 PARTE 1: CONFIGURANDO UM PC NOVO E VINCULANDO AO GITHUB

| Passo | Comando / Ação | Explicação Técnica | Exemplo | Retorno |
|:-:|---------------|--------------------|---------|---------|
| 1 | Instalar o Git | Baixe o instalador em [git-scm.com](https://git-scm.com/downloads) e instale mantendo as opções padrão (já inclui o Git Credential Manager, usado para o login no GitHub). | Executar o instalador `.exe` e clicar em *Next* até finalizar. | Git instalado no PC. Feche e reabra o VSCode depois. |
| 2 | `git --version` | Confirma se o Git foi instalado e está acessível pelo terminal. | `git --version` | Exibe algo como `git version 2.xx.x.windows.1`. |
| 3 | Abrir o terminal no VSCode | Abre o terminal integrado do VSCode, onde os próximos comandos serão digitados. | Atalho `Ctrl + '` ou menu *Terminal > New Terminal*. | Painel de terminal aberto na parte inferior do VSCode. |
| 4 | `git config --global user.name "Nome do dev"` | Define o nome do autor usado pelo Git em todos os commits feitos neste PC. | `git config --global user.name "Maria Silva"` | Normalmente não exibe mensagem; a configuração fica salva globalmente. |
| 5 | `git config --global user.email "email do dev"` | Define o e-mail do autor dos commits. Use o mesmo e-mail da sua conta do GitHub para os commits aparecerem vinculados ao seu perfil. | `git config --global user.email "maria@email.com"` | Normalmente não exibe mensagem; a configuração fica salva globalmente. |
| 6 | `git config --global init.defaultBranch main` | Faz com que novos repositórios criados neste PC já comecem com a branch `main`. | `git config --global init.defaultBranch main` | Normalmente não exibe mensagem. |
| 7 | `git config --global --list` | Exibe todas as configurações globais salvas, para conferir se nome e e-mail estão corretos. | `git config --global --list` | Lista pares como `user.name`, `user.email` e `init.defaultbranch`. |
| 8 | Entrar na sua conta do GitHub (opcional no VSCode) | Vincula o VSCode à sua conta do GitHub. | Clique no ícone de *Accounts* (canto inferior esquerdo) > *Sign in with GitHub* > autorize no navegador. | Seu usuário do GitHub aparece no menu *Accounts*. |
| 9 | Copiar a URL do repositório | No GitHub, abra o repositório e copie o endereço HTTPS. | Repositório > botão verde *Code* > aba *HTTPS* > copiar. | URL copiada, como `https://github.com/user/projeto.git`. |
| 10 | `cd "Caminho da pasta onde o projeto ficará"` | Navega até a pasta do PC onde você quer guardar o projeto. | `cd "C:\Users\Maria\Documents\Projetos"` | Normalmente não exibe mensagem; o terminal passa a apontar para a pasta. |
| 11 | `git clone "URL DO REPOSITORIO"` | Baixa o repositório do GitHub para o PC, com todo o histórico, e já configura o remoto `origin`. Na primeira vez, abre uma janela do Git Credential Manager: escolha *Sign in with your browser* e autorize. | `git clone "https://github.com/user/projeto.git"` | Cria a pasta do projeto, baixa os arquivos e exibe o progresso do download. |
| 12 | `cd "nome-do-repositorio"` | Entra na pasta do projeto recém-clonado. | `cd projeto` | Normalmente não exibe mensagem; o terminal passa a apontar para a pasta do projeto. |
| 13 | `code .` | Abre a pasta atual no VSCode. Alternativa: *File > Open Folder*. | `code .` | O VSCode abre o projeto com todos os arquivos. |
| 14 | `git remote -v` | Mostra os remotos configurados, confirmando que o PC está vinculado ao GitHub. | `git remote -v` | Exibe `origin` com a URL do repositório em `(fetch)` e `(push)`. |
| 15 | `git status` | Mostra o estado da branch e dos arquivos, confirmando que tudo está sincronizado. | `git status` | Exibe `On branch main` e `Your branch is up to date with 'origin/main'`. |
| 16 | `git log --oneline` | Lista os commits do repositório em uma linha cada, para confirmar que o histórico feito no notebook chegou. | `git log --oneline` | Lista hashes curtos com as mensagens dos commits. |
| 17 | `git pull` | Baixa e aplica as atualizações do GitHub na branch atual. Use sempre antes de começar a trabalhar em qualquer máquina. | `git pull` | Exibe `Already up to date.` ou a lista de arquivos atualizados. |
| Extra | `git config --global --add safe.directory "Caminho do diretório"` | Só use se o Git acusar erro de *dubious ownership*. Marca o diretório como seguro. | `git config --global --add safe.directory "C:/Users/Maria/Documents/Projetos/projeto"` | Normalmente não exibe mensagem; o diretório passa a ser confiável. |

### 🛠️ PARTE 2: DEMAIS COMANDOS

| Comando | Explicação Técnica | Exemplo | Retorno |
|---------|--------------------|---------|---------|
| `git init` | Inicializa um repositório Git na pasta atual. | `git init` | Exibe mensagem informando que um repositório vazio foi inicializado. |
| `git branch -m master main` | Renomeia a branch local `master` para `main`. | `git branch -m master main` | A branch passa a se chamar `main`, sem saída se ocorrer com sucesso. |
| `git remote add origin "URL DO REPOSITORIO"` | Adiciona um repositório remoto ao projeto local com o nome `origin`. Necessário apenas quando a pasta foi criada com `git init` (com `git clone` já vem configurado). | `git remote add origin "https://github.com/user/projeto.git"` | Normalmente não exibe mensagem; o remoto `origin` passa a existir. |
| `git status` | Mostra o estado atual dos arquivos, da staging area e da branch ativa. | `git status` | Exibe arquivos modificados, staged, não rastreados e a branch atual. |
| `git add "Nome do arquivo/pacote"` | Envia alterações para a staging area, preparando o conteúdo para commit. | `git add README.md` | Normalmente não exibe mensagem; o arquivo fica staged. |
| `git commit -m "mensagem do commit"` | Registra no histórico local as alterações que estão na staging area. | `git commit -m "docs: atualiza tabela git"` | Exibe o hash curto do commit e o resumo de arquivos alterados. |
| `git push -u origin main` | Envia os commits da branch `main` ao GitHub e define `origin/main` como destino padrão. Usado no primeiro envio de uma branch. | `git push -u origin main` | Exibe o progresso do envio e `branch 'main' set up to track 'origin/main'`. |
| `git push` | Envia ao GitHub os commits locais ainda não enviados da branch atual. | `git push` | Exibe o progresso do envio e o intervalo de commits enviados. |
| `git reset "Nome do arquivo/pacote"` | Remove um arquivo da staging area sem apagar as alterações locais. | `git reset README.md` | O arquivo sai da staging area e volta para modified/untracked conforme o caso. |
| `git restore "Nome do arquivo/pasta"` | Descarta alterações locais e restaura a última versão rastreada do arquivo. | `git restore README.md` | O arquivo retorna ao último estado versionado e as mudanças locais são descartadas. |
| `git commit --amend -m "escrever nova mensagem"` | Altera a mensagem do commit mais recente e pode incluir mudanças já adicionadas à staging area. | `git commit --amend -m "docs: corrige tabela git"` | Cria um novo hash para o último commit e mostra o resumo do commit atualizado. |
| `git reset --soft "hash"` | Move o HEAD para um commit anterior e mantém as alterações na staging area. | `git reset --soft a1b2c3d` | O ponteiro volta para o commit indicado e os arquivos continuam staged. |
| `git reset "hash" ou git reset --mixed "hash"` | Move o HEAD para um commit anterior e mantém as alterações apenas no diretório de trabalho. | `git reset --mixed a1b2c3d` | O ponteiro volta para o commit indicado e os arquivos saem da staging area. |
| `git reset --hard "hash"` | Restaura o repositório exatamente ao estado de um commit anterior, descartando alterações locais e staged. | `git reset --hard a1b2c3d` | O Git volta ao commit escolhido e apaga alterações locais não salvas. |
| `git reflog` | Exibe o histórico de movimentação do HEAD, útil para recuperar referências e commits perdidos. | `git reflog` | Lista os movimentos recentes do HEAD com hashes e descrições de ação. |
| `git checkout -b teste` | Cria uma nova branch e já troca para ela no mesmo comando. | `git checkout -b teste` | Exibe mensagem indicando criação da branch e mudança para ela. |
| `git branch` | Lista as branches locais e marca com `*` a branch em uso no momento. | `git branch` | Exibe a lista de branches locais com destaque para a atual. |
| `git branch -v` | Lista as branches locais mostrando o último commit de cada uma. | `git branch -v` | Exibe as branches com hash curto e mensagem do último commit. |
| `git merge "Nome da branch que desejamos mesclar com a main"` | Integra o histórico de outra branch na branch atualmente ativa. | `git merge feature-login` | Pode criar merge commit ou fast-forward e exibe o resumo da mesclagem. |
| `git branch -d "nome da branch que desejamos excluir"` | Exclui uma branch local já mesclada. | `git branch -d feature-login` | Exibe mensagem confirmando a exclusão da branch. |
| `git branch -D "nome da branch que desejamos excluir"` | Exclui uma branch local de forma forçada, mesmo sem merge. | `git branch -D feature-login` | Exibe mensagem confirmando a exclusão forçada da branch. |
| `git fetch origin main` | Baixa as atualizações da branch remota sem fazer merge automático na branch local. | `git fetch origin main` | Atualiza as referências remotas locais e mostra o progresso do download. |
| `git diff "Branch remota" "Branch local por exemplo(origin/main)"` | Compara duas referências e mostra as diferenças de conteúdo entre elas. | `git diff origin/main main` | Exibe no terminal as linhas adicionadas, removidas e alteradas. |
| `git merge origin/main` | Mescla a referência remota já baixada com a branch local atual. | `git merge origin/main` | Aplica as mudanças remotas localmente e exibe o resultado do merge. |
| `git clone "colar a URL" --branch "nome da branch que deseja clonar" --single-branch` | Clona apenas uma branch específica de um repositório remoto. | `git clone "https://github.com/user/projeto.git" --branch develop --single-branch` | Cria a pasta do projeto, baixa os arquivos da branch e configura o remoto `origin`. |
| `git stash` | Salva temporariamente alterações não commitadas em uma pilha de stashes. | `git stash` | Exibe uma mensagem confirmando que as alterações foram armazenadas. |
| `git stash list` | Lista todos os stashes salvos no repositório atual. | `git stash list` | Mostra uma lista como `stash@{0}`, `stash@{1}` com suas descrições. |
| `git stash pop` | Aplica o stash mais recente e o remove da pilha. | `git stash pop` | Restaura as alterações e remove o stash aplicado da lista. |
| `git stash apply` | Aplica um stash sem removê-lo da pilha. | `git stash apply` | Restaura as alterações, mas mantém o stash salvo na lista. |
| `git stash apply stash@{"Numero da pilha"} ou git stash pop stash@{"Numero da pilha"}` | Aplica ou recupera um stash específico quando há vários itens salvos. | `git stash apply stash@{1}` | Restaura o stash escolhido; com `pop`, ele também é removido da pilha. |
