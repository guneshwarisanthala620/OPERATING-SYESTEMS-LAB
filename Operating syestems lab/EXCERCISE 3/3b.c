#include &lt;stdio.h&gt;
#include &lt;unistd.h&gt;
#include &lt;sys/wait.h&gt;
int main()
{
    pid_t pid;
    pid = fork();
    if(pid == 0)
    {
        printf(&quot;Child Process Running\n&quot;);
        sleep(5);
        printf(&quot;Child Process Completed\n&quot;);
    }
    else
    {
        wait(NULL);
        printf(&quot;Parent Resumes Execution\n&quot;);
    }
    return 0;
}