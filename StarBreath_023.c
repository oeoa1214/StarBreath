#define queuesize 100

int queue[queuesize] = {0};
int front = 0;
int rear = 0;

int queue_empty(void)
{
    return front == rear;
}

int queue_full(void)
{
    return (rear + 1) % queuesize == front;
}

void enqueue(int data)
{
    if (!queue_full())
    {
        rear = (rear + 1) % queuesize;
        queue[rear] = data;
    }
}

int dequeue(void)
{
    if (!queue_empty())
    {
        front = (front + 1) % queuesize;
        int temp = front;

        return queue[temp];
    }

    return -1;
}
