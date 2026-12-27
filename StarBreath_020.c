// 별의 호흡 제20형: 후위식 계산 (Postfix Evaluation)
// 출처: 김영학 교수 자료구조 프로젝트 5.2 (후위식 계산).
// 한 자리 숫자(0~9), + - * /, 공백 없는 정상 후위식을 가정한다.
// 중간 계산 결과는 int 범위 이내여야 한다. 정수 나눗셈을 사용한다.

#define STACKSIZE 100

static int stack[STACKSIZE] = {0};
static int top = -1;

static inline int pop(void) { return stack[top--]; }
static inline void push(int data) { stack[++top] = data; }

int postfix(char* str)
{
    top = -1;

    for (int i = 0; str[i]; i++)
    {
        int token = str[i];

        switch (token)
        {
            case '+':
            case '-':
            case '/':
            case '*':
            {
                if (top < 1)
                    return 0;

                int op1 = pop(); // 오른쪽 피연산자
                int op2 = pop(); // 왼쪽 피연산자
                int result = 0;

                switch (token)
                {
                    case '+': result = op2 + op1; break;
                    case '-': result = op2 - op1; break;
                    case '*': result = op2 * op1; break;
                    case '/':
                        if (op1 == 0)
                            return 0;
                        result = op2 / op1;
                        break;
                }

                push(result);
                break;
            }

            default:
                if (token < '0' || token > '9' || top == STACKSIZE - 1)
                    return 0;

                push(token - '0');
                break;
        }
    }

    if (top != 0)
        return 0;

    return pop();
}

// 문자 숫자는 token - '0'으로 정수 변환한다.
// 먼저 pop한 값은 오른쪽 피연산자이다.
// str[i]는 str[i] != '\0'과 같은 반복 조건이므로 strlen()을 생략한다.
// 잘못된 토큰, 피연산자 수, 용량 초과, 0으로 나누기는 0을 반환한다.
// 정상 계산 결과 0과 오류를 구분하는 별도의 상태 반환은 이 학습 코드에서 생략한다.
// 시간복잡도 O(n), 스택 공간 O(n) (최대 100개 고정 배열).
