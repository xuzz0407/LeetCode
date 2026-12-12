char* replaceDigits(char* s) {
    for(int i = 1; s[i-1] && s[i]; i += 2) s[i] += s[i-1] - '0';
    return s;
}