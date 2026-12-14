#include &lt;stdio.h&gt;
int main()
{

58

int pageTable[20];
int pageSize;
int numPages;
int logicalAddress;
int pageNumber;
int offset;
int frameNumber;
int physicalAddress;
int i;
printf(&quot;Enter Page Size: &quot;);
scanf(&quot;%d&quot;, &amp;pageSize);
printf(&quot;Enter Number of Pages: &quot;);
scanf(&quot;%d&quot;, &amp;numPages);
printf(&quot;Enter Frame Numbers for Each Page:\n&quot;);
for(i = 0; i &lt; numPages; i++)
{
printf(&quot;Page %d -&gt; Frame: &quot;, i);
scanf(&quot;%d&quot;, &amp;pageTable[i]);
}
printf(&quot;Enter Logical Address: &quot;);
scanf(&quot;%d&quot;, &amp;logicalAddress);
pageNumber = logicalAddress / pageSize;
offset = logicalAddress % pageSize;
if(pageNumber &gt;= numPages)
{
printf(&quot;Invalid Logical Address\n&quot;);
return 0;
}
frameNumber = pageTable[pageNumber];
physicalAddress = (frameNumber * pageSize) + offset;
printf(&quot;\nPage Number : %d&quot;, pageNumber);
printf(&quot;\nOffset : %d&quot;, offset);
printf(&quot;\nFrame Number : %d&quot;, frameNumber);
printf(&quot;\nPhysical Address : %d\n&quot;, physicalAddress);
return 0;
}