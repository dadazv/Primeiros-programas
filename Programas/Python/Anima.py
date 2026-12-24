import time
map = [
    [' ', ' ', ' ', ' ', ' '],
    [' ', ' ', ' ', ' ', ' '],
    [' ', ' ', ' ', ' ', ' '],
    [' ', ' ', ' ', ' ', ' '],
    [' ', ' ', ' ', ' ', ' ']
]
y, x = 0, 0
while (y < 5 and x < 5):
    map[y][x] = ' '
    x = (x + 1) % 5
    map[y][x] = 'O'
    print("\033[H\033[J", end="")
    for i in range(5):
        for j in range(5):
            print("[ " + map[i][j] + " ]", end=' ')
        print()
    time.sleep(0.4)
    if(x == 4):
        map[y][x] = ' '
        y += 1