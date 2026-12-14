#include &lt;stdio.h&gt;
#include &lt;stdlib.h&gt;
#include &lt;unistd.h&gt;
#include &lt;semaphore.h&gt;
#include &lt;sys/mman.h&gt;
#include &lt;sys/wait.h&gt;
int main()
{
sem_t *sem;
sem = mmap(NULL, sizeof(sem_t),
PROT_READ | PROT_WRITE,
MAP_SHARED | MAP_ANONYMOUS,
-1, 0);
sem_init(sem, 1, 1);
if(fork() == 0)
{
sem_wait(sem);
printf(&quot;Child Process Entering Critical Section\n&quot;);
sleep(3);
printf(&quot;Child Process Leaving Critical Section\n&quot;);
sem_post(sem);
exit(0);
}
sem_wait(sem);
printf(&quot;Parent Process Entering Critical Section\n&quot;);
sleep(3);
printf(&quot;Parent Process Leaving Critical Section\n&quot;);
sem_post(sem);
wait(NULL);
sem_destroy(sem);
return 0;
}