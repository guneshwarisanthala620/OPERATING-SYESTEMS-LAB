#!/bin/bash
echo &quot;ENTER THE VALUE OF A:&quot;
read a
echo &quot;ENTER THE VALUE OF B:&quot;
read b
echo &quot;ENTER THE OPTION TO PERFORM&quot;
echo &quot;1. ADDITION&quot;
echo &quot;2. SUBTRACTION&quot;
echo &quot;3. MULTIPLICATION&quot;
echo &quot;4. DIVISION&quot;
read op
case &quot;$op&quot; in
    1) echo &quot;Result = $((a + b))&quot; ;;
    2) echo &quot;Result = $((a - b))&quot; ;;
    3) echo &quot;Result = $((a * b))&quot; ;;
    4) echo &quot;Result = $((a / b))&quot; ;;
    *) echo &quot;Invalid Option&quot; ;;
esac