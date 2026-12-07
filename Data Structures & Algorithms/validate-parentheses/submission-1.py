class Solution:
    def isValid(self, s: str) -> bool:
        
        # TC: O(n)
        # SC : O(n)
        stack = []
        Map = { ")" : "(", "}" : "{", "]" : "[" }

        for c in s:
            if c not in Map:
                stack.append(c)
                continue
            # Imbalanced Paranthesis
            if not stack or stack[-1] != Map[c]:
                return False

            stack.pop()

        return not stack