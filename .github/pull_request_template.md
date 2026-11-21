## Escopo

<!-- Um PR, um propósito. Normalmente uma aula do curso. -->

## Descrição

<!-- O que muda e por quê. Refs #N / Closes #N -->

## Mudanças

- [FEAT]
- [FIX]
- [REFACTOR]

## Como testar

1. Compilar `RoguelikeEditor` (Development Editor, Win64) sem warnings novos.
2. Abrir o mapa e dar Play.
3.

## Checklist

- [ ] Compila sem erro e sem warning novo
- [ ] Testado em PIE (Play In Editor)
- [ ] Sem `Tick` ligado sem uso, sem include desnecessário no `.h` (forward declaration)
- [ ] `UPROPERTY` com especificadores e `Category` corretos
- [ ] Comentários só com o porquê
- [ ] Só os arquivos da mudança no diff (`git diff --stat origin/main...HEAD`)

## Rubrica (mínimo 95, com a trajetória das notas)

| Critério | Peso | Nota |
| --- | ---: | ---: |
| Funciona e foi testado em PIE (evidência) | 25 | |
| Bordas e erros (nulos, ensure/check, casos de uso) | 20 | |
| Sem código morto, duplicação ou espaguete | 15 | |
| Convenções Unreal (UPROPERTY, includes, nomes, ownership) | 15 | |
| Comentários curtos e só com o porquê | 10 | |
| Clareza do PR (o que, por quê, limites) | 10 | |
| Verificação executada (build e play) | 5 | |
| **Total** | **100** | |
