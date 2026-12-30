# 별의 호흡 (StarBreath)

C언어 알고리즘 구현 기록

| 형 | 알고리즘 |
| --- | --- |
| 제1형 | [선형 순회 조건부 누적](StarBreath_001.c) |
| 제2형 | [노드 생성](StarBreath_002.c) |
| 제3형 | [연결 리스트 추가](StarBreath_003.c) |
| 제4형 | [연결 리스트 삽입](StarBreath_004.c) |
| 제5형 | [연결 리스트 삭제](StarBreath_005.c) |
| 제6형 | [연결 리스트 역순](StarBreath_006.c) |
| 제7형 | [원형 연결 리스트 탐색](StarBreath_007.c) |
| 제8형 | [원형 연결 리스트의 효율적 삽입](StarBreath_008.c) |
| 제8형·개 | [이중 포인터 원형 리스트 삽입](StarBreath_008_2.c) |
| 제9형 | [정렬된 연결 리스트 병합](StarBreath_009.c) |
| 제10형 | [투 포인터 탐색 (뒤에서 k번째 노드)](StarBreath_010.c) |
| 제11형 | [이중 연결 리스트 삽입과 삭제](StarBreath_011.c) |
| 제12형 | [짝수 번째 노드 삭제](StarBreath_012.c) |
| 제12형·개 | [두 칸씩 이동하는 삭제](StarBreath_012_2.c) |
| 제13형 | [연결 리스트 교집합](StarBreath_013.c) |
| 제14형 | [Floyd 사이클 탐지](StarBreath_014.c) |
| 제15형 | [포인터 기반 배열 스택](StarBreath_015.c) |
| 제16형 | [연결 리스트 기반 스택](StarBreath_016.c) |
| 제17형 | [스택을 이용한 괄호 검사 (기본·응용)](StarBreath_017.c) |
| 제18형 | [인덱스 기반 배열 스택과 회문 검사](StarBreath_018.c) |
| 제19형 | [중위식의 후위식 변환](StarBreath_019.c) |
| 제20형 | [후위식 계산](StarBreath_020.c) |
| 제21형 | [스택을 이용한 미로 탐색 (DFS)](StarBreath_021.c) |
| 제22형 | [선형 큐 (Linear Queue)](StarBreath_022.c) |
| 제23형 | [원형 큐 (Circular Queue)](StarBreath_023.c) |

## 제6형: 연결 리스트 역순

![포인터 p, q, r의 이동과 연결 리스트 역순 과정](StarBreath_006.svg)

더미 헤드가 존재한다고 가정한다. 반복 중에는 head의 링크가 원래 첫 노드를 가리키며, 마지막에 `head->link = q`로 갱신한다.

- 시간복잡도: Θ(n)
- 추가 공간복잡도: O(1)

## 제21형: 스택을 이용한 미로 탐색

- 출처: 2022년 서울시 7급 자료구조론 제7번 (기출 PDF 24페이지).
- `Position` 구조체 배열 스택, `enum`, `for + switch`, `tryPush()`, `visited`를 이용한다.
- 외부 `while`은 출구를 찾고, 내부 `do-while`은 방문한 후보를 건너뛰어 다음 탐색 위치를 선택한다.
- 출구에 도달하면 1, 탐색 후보가 소진되면 0을 반환한다.
- 일반적인 N×M 미로에서 시간·공간복잡도 O(NM).
