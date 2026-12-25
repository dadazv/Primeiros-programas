import time
pal = ["F", "E", "L", "I", "Z", "N", "A", "T", "A", "L"]
arv = [" )|( ", "o*o*o", " *o* ", "  $  ", " ", " ", " ", " ", " ", " "]
tel = [[" ", " ", "  !  ", " ", " "] for i in range(5)]
pos = [
    [0, 0],
    [1, 0],
    [2, 0],
    [3, 0],
    [4, 0],
    [0, 4],
    [1, 4],
    [2, 4],
    [3, 4],
    [4, 4]
]
pos2 = [
    [4, 2],
    [3, 2],
    [2, 2],
    [1, 2],
    [2, 1],
    [3, 1],
    [2, 3],
    [3, 3],
    [0, 1],
    [0, 3]
]
tem, tem2 = 0, 0
while(tel[4][4] == " "):
    lin = pos[tem][0]
    col = pos[tem][1]
    tel[lin][col] = pal[tem]
    tem += 1
    lin2 = pos2[tem2][0]
    col2 = pos2[tem2][1]
    tel[lin2][col2] = arv[tem2]
    tem2 += 1
    print("\033[H\033[J", end="")
    for o in range(0, 5):
        for i in range(0, 5):
            print(" " + tel[o][i] + " ", end=" ")
        print()
    print("=======================")
    time.sleep(0.5)