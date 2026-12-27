// 별의 호흡 제18형: 인덱스 기반 배열 스택과 회문 검사
// 출처: 2022년 국가직 7급 자료구조론 12번, 2020년 서울시 7급 자료구조론 6번
// 제15형과 달리 top은 포인터가 아닌 배열 인덱스(-1: 공백)이다.

#define STACKSIZE 100

static char stack[STACKSIZE] = {0};
static int top = -1;

static inline int isEmpty(void) { return top == -1; }
static inline char Pop(void) { return stack[top--]; }
static inline void Push(char data) { stack[++top] = data; }

int isPalindrome(char* str)
{
    top = -1;

    // 문자열을 순서대로 스택에 저장한다.
    for (int i = 0; str[i]; i++)
    {
        if (top == STACKSIZE - 1)
        {
            top = -1;
            return 0;
        }
        Push(str[i]);
    }

    // 원본 문자열과 역순으로 꺼낸 문자를 비교한다.
    for (int i = 0; !isEmpty(); i++)
    {
        if (str[i] != Pop())
        {
            top = -1;
            return 0;
        }
    }

    return 1;
}

// 반환값: 1 = 회문, 0 = 회문이 아니거나 스택 용량 초과
// 시간복잡도: O(n), 공간복잡도: O(n) (최대 100자 고정 스택)
// str[i]는 str[i] != '\0'과 같은 조건이다.
// !isEmpty()는 스택이 비어 있지 않을 때 참이다.
// inline은 인라인 확장을 보장하지 않는다.
