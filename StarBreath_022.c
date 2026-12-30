#define queuesize 100

int queue[queuesize] = {0};
int front = -1;
int rear = -1;

void enqueue(int data)
{
    if (rear < queuesize - 1)
        queue[++rear] = data;
}

int dequeue(void)
{
    if (front != rear)
        return queue[++front];

    return -1;
}
