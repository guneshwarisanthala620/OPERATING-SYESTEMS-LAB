#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
#include &lt;pthread.h&gt;
#include &lt;unistd.h&gt;
void *thread_function(void *arg)
{
int i;

54

for(i = 1; i &lt;= 5; i++)
{
printf(&quot;Thread Executing : %d\n&quot;, i);
sleep(1);
}
pthread_exit(NULL);
}
int main()
{
pthread_t t1, t2;
pthread_create(&amp;t1, NULL, thread_function, NULL);
pthread_create(&amp;t2, NULL, thread_function, NULL);
pthread_join(t1, NULL);
pthread_join(t2, NULL);
printf(&quot;All Threads Completed\n&quot;);
return 0;
}
COMPILATION AND EXECUTION
gcc thread.c -o thread -pthread
./thread
SHELL SCRIPT
Shell scripting does not support threads directly like C. However, concurrent execution can be
simulated using background processes (&amp;).
#!/bin/bash
task1()
{
for i in 1 2 3 4 5
do
echo &quot;Thread 1 : $i&quot;
sleep 1
done
}
task2()
{
for i in 1 2 3 4 5
do
echo &quot;Thread 2 : $i&quot;
sleep 1

55

done
}
task1 &amp;
task2 &amp;
wait
echo &quot;All Threads Completed&quot;