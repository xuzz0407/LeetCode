impl Solution {
    pub fn is_prefix_string(s: String, words: Vec<String>) -> bool {
        let mut sum = 0;
        for word in words {
            sum += word.len();
            if sum > s.len() || word != s[sum - word.len()..sum] {
                return false;
            }
            if sum == s.len() {
                return true;
            }
        }
        false
    }
}
