// 별의 호흡 제19형: 중위식의 후위식 변환
// 출처: 김영학 교수 자료구조 프로젝트 5.2 (중위식 -> 후위식).
// 제18형 인덱스 기반 배열 스택을 사용한다.
// 피연산자는 한 글자, 연산자는 + - * /, 괄호는 (), 공백 없는 정상 수식을 가정한다.
// 입력은 최대 100자이며, 후위식은 표준 출력으로 출력한다.

#include <stdio.h>
#include <string.h>

#define STACKSIZE 100

static char stack[STACKSIZE] = {0};
static int top = -1;

static inline int isEmpty(void) { return top == -1; }
static inline char Pop(void) { return stack[top--]; }
static inline void Push(char data) { stack[++top] = data; }

int check(char* str)
{
    top = -1;
    if (strlen(str) > STACKSIZE)
        return 0;

    for (int i = 0; str[i]; i++)
    {
        if (str[i] == '(')
        {
            Push(str[i]);
            continue;
        }

        if (str[i] == ')')
        {
            while (!isEmpty() && stack[top] != '(')
                printf("%c", Pop());

            if (isEmpty())
                return 0;

            Pop();
        }
        else if (str[i] == '+' || str[i] == '-')
        {
            while (!isEmpty() && stack[top] != '(')
                printf("%c", Pop());

            Push(str[i]);
        }
        else if (str[i] == '*' || str[i] == '/')
        {
            while (!isEmpty() &&
                  (stack[top] == '*' || stack[top] == '/'))
                printf("%c", Pop());

            Push(str[i]);
        }
        else
        {
            printf("%c", str[i]);
        }
    }

    while (!isEmpty())
    {
        if (stack[top] == '(')
            return 0;

        printf("%c", Pop());
    }

    return 1;
}

// stack[top]: 최상단 확인 (제거하지 않음)
// Pop(): 최상단의 데이터 반환 및 제거
// 반환값: 1 = 변환 완료, 0 = 괄호 불일치 또는 입력 길이 초과
// 문법 전체의 유효성 검사는 수행하지 않는다.
// 시간복잡도 O(n), 스택 공간 O(n) (최대 100자 고정 배열)
// 독립 학습용 파일: 다른 형의 check 함수와 함께 링크하지 않는다.
