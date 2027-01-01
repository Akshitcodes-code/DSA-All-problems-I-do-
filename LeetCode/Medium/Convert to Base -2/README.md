# Convert to Base -2

| Field | Value |
|-------|-------|
| **Platform** | LeetCode |
| **Difficulty** | Medium |
| **Language** | cpp |
| **Solved On** | January 1, 2027 |
| **Link** | [View Problem](https://leetcode.com/problems/convert-to-base-2/) |
| **Runtime** | 0 ms |
| **Memory** | 8.9 MB |

## Approach

This was quite difficult to do will revise it

## Problem Description

<p>Given an integer <code>n</code>, return <em>a binary string representing its representation in base</em> <code>-2</code>.</p>

<p><strong>Note</strong> that the returned string should not have leading zeros unless the string is <code>"0"</code>.</p>

<p>&nbsp;</p>
<p><span class="float-right -my-0.5 ml-2 inline-flex select-none items-center" data-example-lang-controls=""><span role="group" class="inline-flex h-6 items-center rounded-sd-md bg-sd-muted p-0.5" data-example-lang-toggle=""><button type="button" aria-pressed="true" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-sd-border bg-sd-background text-sd-foreground">Original</button><button type="button" aria-pressed="false" class="h-5 max-w-[10rem] truncate whitespace-nowrap rounded-sd-sm border px-2 text-xs font-normal leading-none border-transparent text-sd-muted-foreground hover:text-sd-foreground">C++</button></span></span><strong class="example">Example 1:</strong></p>

<pre><strong>Input:</strong> n = 2
<strong>Output:</strong> "110"
<strong>Explanation:</strong> (-2)<sup>2</sup> + (-2)<sup>1</sup> = 2
</pre>

<p><strong class="example">Example 2:</strong></p>

<pre><strong>Input:</strong> n = 3
<strong>Output:</strong> "111"
<strong>Explanation:</strong> (-2)<sup>2</sup> + (-2)<sup>1</sup> + (-2)<sup>0</sup> = 3
</pre>

<p><strong class="example">Example 3:</strong></p>

<pre><strong>Input:</strong> n = 4
<strong>Output:</strong> "100"
<strong>Explanation:</strong> (-2)<sup>2</sup> = 4
</pre>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>0 &lt;= n &lt;= 10<sup>9</sup></code></li>
</ul>


##  Top Community Optimal Approach

<details>
<summary>Click to expand</summary>

**Title**: C++ | Easy solution with detailed explanation
**Author**: [@deepak728](https://leetcode.com/deepak728/)
**Upvotes**: 10 👍
**Link**: [View Original Post](https://leetcode.com/problems/convert-to-base-2/solutions/2082966/)

---

Approach: 
1. Everything will be same as we convert decimal to binary with base 2. 
2. Taking base as -2. Find remainer using N%(-2) and divide no with (-2) after each iteration. 
3. We just have to handle the case when remainder is negative. `r = r + abs(-2)` and `N = N /(-2) +1` ; 

Example : 
N = -5 and base -2. Negative remainder will only occur when n is negative. 
```

N = (divisor) * (quoteint) + remiander 
-5 = (-2 )* (2) + -1
```
To make remainder positive and within the range we can add and subtract base value. 
```
-5 = (-2)* 2 + (-2) + -1 + 2
-5 = (-2) * (2 + 1) + (-1+2 ) 
-5 = (-2) * (3) +1 
```

Now remiander is positive and within range (0 - 1) and quotient will be N/(-2) + 1 



```
   string baseNeg2(int n) {
        string ans="";
        if(n==0)
            ans+=(\'0\');
        int r;
        while(n){
            r=n%(-2);
            if(r<0){
                r+=2;
                n=n/(-2)+1;
            }else
                n/=(-2);
            ans+=(r+\'0\');
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
```

</details>
