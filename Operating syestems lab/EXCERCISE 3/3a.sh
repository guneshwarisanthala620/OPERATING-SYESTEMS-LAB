#!/bin/bash
echo &quot;Parent Process ID : $$&quot;
(
echo &quot;Child Process ID : $$&quot;
echo &quot;Parent Process ID : $PPID&quot;
exit 0
) &amp;

21

wait
echo &quot;Child Process Completed&quot;