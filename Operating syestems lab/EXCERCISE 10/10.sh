#!/bin/bash
echo &quot;Enter Page Size:&quot;
read pageSize
echo &quot;Enter Number of Pages:&quot;
read numPages
declare -a pageTable
for ((i=0;i&lt;numPages;i++))
do
echo &quot;Enter Frame Number for Page $i:&quot;
read pageTable[$i]
done
echo &quot;Enter Logical Address:&quot;
read logicalAddress
pageNumber=$((logicalAddress / pageSize))
offset=$((logicalAddress % pageSize))
if [ $pageNumber -ge $numPages ]
then
echo &quot;Invalid Logical Address&quot;
exit
fi
frameNumber=${pageTable[$pageNumber]}
physicalAddress=$((frameNumber * pageSize + offset))
echo &quot;Page Number : $pageNumber&quot;
echo &quot;Offset : $offset&quot;
echo &quot;Frame Number : $frameNumber&quot;
echo &quot;Physical Address : $physicalAddress&quot;