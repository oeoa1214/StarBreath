// 별의 호흡 제21형: 스택을 이용한 미로 탐색 (DFS)
// 출처: 2022년 서울시 7급 자료구조론 제7번 (기출 PDF 24페이지).
// 기출 의사 코드를 C로 구현. 0: 벽, 1: 통로, 2: 출구.
// 입구 (1, 0), 출구 (3, 3). 한 번의 탐색을 전제로 한다.

#include <stdio.h>

enum { WALL, ROAD, EXIT };
enum { UP, DOWN, RIGHT, LEFT };

typedef struct Position {
    int x;
    int y;
} Position;

int arr[4][4] = {
    {0, 1, 0, 0},
    {1, 1, 1, 1},
    {0, 0, 1, 0},
    {0, 0, 1, 2}
};

int visited[4][4] = {0};

Position stack[100] = {0};
int top = -1;

int isEmpty(void)
{
    return top == -1;
}

void push(int x, int y)
{
    ++top;
    stack[top].x = x;
    stack[top].y = y;
}

Position pop(void)
{
    return stack[top--];
}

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
        // 현재 탐색 위치를 방문 처리한다.
        visited[x][y] = 1;

        for (int i = 0; i < 4; i++)
        {
            switch (i)
            {
                case UP:    tryPush(x-1, y); break;
                case DOWN:  tryPush(x+1, y); break;
                case RIGHT: tryPush(x, y+1); break;
                case LEFT:  tryPush(x, y-1); break;
            }
        }

        // 이미 방문한 후보는 건너뛰고 미방문 좌표를 선택한다.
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

// 결과: 1 (출구 도달 가능). 0은 탐색 실패.
// 일반적인 N x M 미로에서 시간복잡도 O(NM), 공간복잡도 O(NM).
// 이 구현은 실제 경로 또는 최단거리를 복원하지 않는다.
