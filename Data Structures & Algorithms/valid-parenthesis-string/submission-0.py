class Solution:
    def checkValidString(self, s: str) -> bool:
        stack_1 = []
        stack_2 = []
        for i in range(len(s)):
            if s[i] == '(':
                stack_1.append([s[i],i])
            elif s[i] == '*':
                stack_2.append([s[i],i])
            else:
                if stack_1:
                    stack_1.pop()
                elif stack_2:
                    stack_2.pop()
                else:
                    return False
        
        while stack_1 and stack_2:
            if stack_1[-1][1] < stack_2[-1][1]:
                stack_1.pop()
                stack_2.pop()
            else:
                break
        
        return not stack_1