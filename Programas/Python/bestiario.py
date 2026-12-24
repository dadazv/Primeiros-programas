esp = 3
nom = []
dan = []
vid = []
while(esp > 0):
    mon = input("--> Digite o nome do monstro: \n").strip()
    if(mon == ""):
        print("Digite um nome válido")
        continue
    txt = input("--> Digite o dano do monstro: \n").strip()
    if(not txt.isdigit()):
        print("Digite um dano válido")
        continue
    d = int(txt)
    txt = input("--> Digite a vida do monstro: \n").strip()
    if(not txt.isdigit()):
        print("Digite uma vida válida")
        continue
    v = int(txt)
    nom.append(mon)
    dan.append(d)
    vid.append(v)
    esp -= 1
print("=== Monstros ===\n")
for i in range(len(nom)):
    print(f"Nome: {nom[i]} | Dano: {dan[i]} | Vida: {vid[i]}")