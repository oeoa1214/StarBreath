// 별의 호흡 제17형: 스택을 이용한 괄호 검사
// 출처: 2021년 국가직 7급 자료구조론 18번 (소괄호 검사)
//       김영학 교수 자료구조 프로젝트 5.1, 15~16쪽 (C 소스의 괄호 검사 응용)
// 제15형(AlgorithmBreath_015.c)의 배열 스택과 Push/Pop을 재사용한다.
// 두 C 파일을 함께 컴파일한다. 최대 중첩 깊이: 10.

#define STACKSIZE 10

extern int stack[STACKSIZE + 1];
extern int* top;
void Push(int data);
void Pop(void);

// 기본형: 소괄호만 검사한다. 나머지 문자는 무시한다.
int check(char* str)
{
    top = stack;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '(')
        {
            if (top == &stack[STACKSIZE])
            {
                top = stack;
                return 0;
            }
            Push(str[i]);
        }
        else if (str[i] == ')')
        {
            if (top == &stack[0])
                return 0;

            Pop();
        }
    }

    int valid = (top == &stack[0]);
    top = stack;
    return valid;
}

// 응용형: 소괄호, 대괄호, 중괄호의 종류와 순서를 검사한다.
int check_all(char* str)
{
    top = stack;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == '(' || str[i] == '[' || str[i] == '{')
        {
            if (top == &stack[STACKSIZE])
            {
                top = stack;
                return 0;
            }
            Push(str[i]);
        }
        else if (str[i] == ')' || str[i] == ']' || str[i] == '}')
        {
            if (top == &stack[0])
                return 0;

            if ((str[i] == ')' && *top != '(') ||
                (str[i] == ']' && *top != '[') ||
                (str[i] == '}' && *top != '{'))
            {
                top = stack;
                return 0;
            }

            Pop();
        }
    }

    int valid = (top == &stack[0]);
    top = stack;
    return valid;
}

// 반환값: 1 = 매칭 성공, 0 = 실패 또는 스택 용량 초과
// 시간복잡도: O(n), 추가 공간복잡도: O(1) (고정 크기 스택 재사용)
// top은 제15형의 전역 포인터다. 별도 p를 만들면 Push/Pop의 이동이 반영되지 않는다.
