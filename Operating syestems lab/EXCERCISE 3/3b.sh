#!/bin/bash
(

22

echo &quot;Child Process Running&quot;
sleep 5
echo &quot;Child Process Completed&quot;
) &amp;
wait
echo &quot;Parent Resumes Execution&quot;