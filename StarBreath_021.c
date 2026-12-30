#include <stdio.h>

enum { WALL, ROAD, EXIT };
enum { UP, DOWN, RIGHT, LEFT };

typedef struct Position {
    int x;
    int y;
} Position;
//🌠 벽: 0 길: 1 출구: 2
int arr[4][4] = {
    {0, 1, 0, 0},
    {1, 1, 1, 1},
    {0, 0, 1, 0},
    {0, 0, 1, 2}
};

int visited[4][4] = { 0 };

Position stack[100] = { 0 };
int top = -1;


int isEmpty(void)
{
    return top == -1;
}

//🌠 push는 ++top 전위
void push(int x, int y)
{
    ++top;
    stack[top].x = x;
    stack[top].y = y;
}

//🌠 pop은top-- 후위
Position pop(void)
{
    return stack[top--];
}

//⭐ push에 조건을 추가한 함수
void tryPush(int x, int y)
{
    if (x < 0 || x >= 4 || y < 0 || y >= 4)
        return;

    if (arr[x][y] != WALL && !visited[x][y])
        push(x, y);
}


int puzzle(void)
{
    int x = 1;
    int y = 0;

    while (arr[x][y] != EXIT)
    {
        visited[x][y] = 1;

        for (int i = 0; i < 4; i++)
        {
            switch (i)
            {
            case UP:
                tryPush(x - 1, y);
                break;

            case DOWN:
                tryPush(x + 1, y);
                break;

            case RIGHT:
                tryPush(x, y + 1);
                break;

            case LEFT:
                tryPush(x, y - 1);
                break;
            }
        }

        do
        {
            if (isEmpty())
                return 0;

            Position temp = pop();

            x = temp.x;
            y = temp.y;

        } while (visited[x][y]);
    }

    return 1;
}


int main(void)
{
    printf("%d\n", puzzle());

    return 0;
}
