#!/bin/bash
echo &quot;First Fit Memory Allocation Demonstration&quot;
blocks=(100 500 200 300 600)

63

processes=(212 417 112 426)
echo &quot;Memory Blocks: ${blocks[@]}&quot;
echo &quot;Processes: ${processes[@]}&quot;
echo &quot;Allocation Performed Using First Fit&quot;