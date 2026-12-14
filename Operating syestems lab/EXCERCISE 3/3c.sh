#!/bin/bash
exec 3&lt; sample.txt

23

echo &quot;File Opened Successfully&quot;
exec 3&lt;&amp;-
echo &quot;File Closed Successfully&quot;