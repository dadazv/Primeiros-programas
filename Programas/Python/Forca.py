tel = [
    [' ', ' ', ' '],
    [' ', ' ', ' '],
    [' ', ' ', ' ']
]
bon = [
    [0, 1],
    [1, 0],
    [1, 2],
    [1, 1],
    [2, 0],
    [2, 2]
]
sim = ["O", "/", "\\", "|", "/", "\\"]
def Tabu(tel):
    print("Letras erradas: ")
    for x in range(len(his)):
        print(his[x], end=" ")
    print("\n  *----*")
    print("  |    |")
    for a in range(0,3):
        for b in range(0,3):
            print(tel[a][b], end=' ')
        print(" |")
    print("========")
def Pala(ace):
    for c in pal:
        if c in ace:
            print(c, end=" ")
        if c not in ace:
            print("_", end=" ")
    print()
pal, let, ace, err, ten, his = "natal", "", "", 0, 6, ""
while(ten > 0):
    Tabu(tel)
    Pala(ace)
    let = input("--> Digite uma letra ou palavra: \n").strip().lower()
    if(let == ""):
        print("Digite algo")
        continue
    if(len(let) == 1 and (let in ace or let in his)):
        print("Letra repetida\n")
        continue
    if(len(let) == 1):
        if(let in pal):
            ace += let
        else:
            his += let
            lin = bon[err][0]
            col = bon[err][1]
            tel[lin][col] = sim[err]
            ten -= 1
            err += 1
        gan = True
        for c in pal:
            if c not in ace:
                gan = False
        if gan:
            Pala(ace)
            print("Você ganhou")
            break
    else:
        if(let == pal):
            ace = let
            Pala(ace)
            print("Você ganhou")
            break
        else:
            for y in range(0,6):
                lin = bon[err][0]
                col = bon[err][1]
                tel[lin][col] = sim[err]
                err += 1
            Tabu(tel)
            print("Você perdeu, a palavra era: ", pal)
            break
if(ten == 0):
    Tabu(tel)
    Pala(ace)
    print("Você perdeu, a palavra era: ", pal)