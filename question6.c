void reverseString(std::string& s) {
    if (s.empty()) return; 
    int left = 0;
    int right = static_cast<int>(s.size()) - 1; 
while (left < right) {
 char temp = s[left];
 s[left] = s[right];
s[right] = temp;
 left++;
 right--;
    }
}

Bug                   	                               Cause	                                                                 Fix
 
 1.Out-of-Bounds Access	                   right = s.size() points to the null terminator/past the end.            Changed to s.size() - 1.
                                                In C++, indices are 0 to n-1.

2.No In-Place Effect                      The original code passed s by value, meaning it reversed a              Changed parameter to std::string& s 
                                        copy that was destroyed immediately after the function ended.

3. Crash                                s[right] where right == s.size() is undefined behavior.                    Ensuring right starts at a valid index prevents this

                                        