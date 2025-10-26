# Exercícios Básicos em C

Trabalho para a Faculdade de exercícios básicos em C.  
No momento eu só coloquei os padrões, básicos de 1 ao 15, assim que eu conseguir atualizar eu irei para os
intermediários / avançados, pois são 2h46 da manhã e estou derretido mentalmente para fazer exercícios avançados em C.  
Os exercícios **NÃO** estão em ordem, estão por nome. Não irei separar em subfiles!

---

## Como UTILIZAR

Você precisa do Git no seu computador e logado para fazer o clone.

```bash
# Passo 1. Instalar o Git
# https://git-scm.com/

# Passo 2. Se autenticar no Git para o Github
# https://docs.github.com/en/authentication/keeping-your-account-and-data-secure/about-authentication-to-github

# Passo 3. Clonar o repositório
git clone https://github.com/nahbchi/ExerciciosC.git

# Passo 4. seja feliz

# Para compilar precisa do gcc instalado no computador

# Caso você esteja no Windows:
# https://sourceforge.net/projects/mingw/

# Se estiver usando WSL (como eu):
sudo apt install build-essential
gcc --version

# Passo 5. Compilar a file .c em um .exe
# Você, independente do S.O, vai utilizar esse comando
cd /LinkLegaldoMeuPrograma/
gcc meuPrograma.c -o ProgramaCompiladoLegal

# Passo 6. Rodar ele
# No terminal, para rodar ele, só executar:
./ProgramaCompiladoLegal
