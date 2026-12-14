#!/bin/bash
LOCKFILE=&quot;/tmp/mylock&quot;
while [ -f &quot;$LOCKFILE&quot; ]
do
sleep 1
done
touch &quot;$LOCKFILE&quot;
echo &quot;Entering Critical Section&quot;
sleep 5
echo &quot;Leaving Critical Section&quot;
rm -f &quot;$LOCKFILE&quot;