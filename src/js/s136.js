// Returns the sum of all numbers in nums
function sumArray(nums) {
  let total = 0;
  for (const x of nums) {
    total += x;
  }
  return total;
}

module.exports = { sumArray };
