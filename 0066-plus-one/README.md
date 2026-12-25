<h2><a href="https://leetcode.com/problems/plus-one">66. Plus One</a></h2><h3>Easy</h3><hr><p>You are given a <strong>large integer</strong> represented as an integer array <code>digits</code>, where each <code>digits[i]</code> is the <code>i<sup>th</sup></code> digit of the integer. The digits are ordered from most significant to least significant in left-to-right order. The large integer does not contain any leading <code>0</code>&#39;s.</p>

<p>Increment the large integer by one and return <em>the resulting array of digits</em>.</p>

<p>&nbsp;</p>
<p><strong class="example">Example 1:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">digits = [1,2,3]</span></p>

<p><strong>Output:</strong> <span class="example-io">[1,2,4]</span></p>

<p><strong>Explanation:</strong></p>

<p>The array represents the integer 123. Incrementing by one gives 123 + 1 = 124. The last digit is less than 9, so only it changes.</p>
</div>

<p><strong class="example">Example 2:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">digits = [4,3,2,1]</span></p>

<p><strong>Output:</strong> <span class="example-io">[4,3,2,2]</span></p>

<p><strong>Explanation:</strong></p>

<p>The array represents the integer 4321. Incrementing by one gives 4321 + 1 = 4322. The leading digits are untouched.</p>
</div>

<p><strong class="example">Example 3:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">digits = [9,9,9,9]</span></p>

<p><strong>Output:</strong> <span class="example-io">[1,0,0,0,0]</span></p>

<p><strong>Explanation:</strong></p>

<p>The array represents the integer 9999. Incrementing by one gives 9999 + 1 = 10000. Every 9 becomes 0 and carries one to the left, and the final carry adds a new leading 1, so the result is one digit longer.</p>
</div>

<p><strong class="example">Example 4:</strong></p>

<div class="example-block">
<p><strong>Input:</strong> <span class="example-io">digits = [9]</span></p>

<p><strong>Output:</strong> <span class="example-io">[1,0]</span></p>

<p><strong>Explanation:</strong></p>

<p><strong>​​​​​​​</strong>The array represents the integer 9. Incrementing by one gives 9 + 1 = 10. This is the smallest case where the result is longer than the input.</p>
</div>

<p>&nbsp;</p>
<p><strong>Constraints:</strong></p>

<ul>
	<li><code>1 &lt;= digits.length &lt;= 100</code></li>
	<li><code>0 &lt;= digits[i] &lt;= 9</code></li>
	<li><code>digits</code> does not contain any leading <code>0</code>&#39;s.</li>
</ul>


---

### Idea

자릿수 올림(`carry`) 가 발생할 수 있으므로 베열의 오른쪽부터 시작한다.    
       
- 🛑 조건문의 조건 순서   
  처음에 `while()` 문의 조건 순서를 아래와 같이 했다가 런타임 에러가 발생했다.   

``` cpp
            while(digits[i] == 9 && i >= 0){
```
   
조건이 여러 개일 경우 앞쪽부터 검사하는데, 배열의 모든 원소가 9일 때, `i=-1` 이 된 상황에서 `digits[i]` 에 접근하게 되면 문제가 발생한다.    
다음과 같이 조건의 순서를 뒤바꾸어 해결하였다.    

``` cpp
            while(i >= 0 && digits[i] == 9){
```
