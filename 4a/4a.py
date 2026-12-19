import sys
for line in sys.stdin:
    w = int(line.strip())
    if w%2==0 and w > 2:
        print("YES")
    else:
        print("NO")


"""
import sys  # Import Python's system module to access standard input (sys.stdin)

for line in sys.stdin:  # Loop through each line of input until the end of the file
    w = int(line.strip())  # Remove extra whitespace/newlines and convert the text to an integer
    if w % 2 == 0 and w > 2:  # Check if w is even (remainder 0 when divided by 2) AND greater than 2
        print("YES")  # Output "YES" (with a newline) if both conditions are true
    else:  # Run this block if either condition above is false
        print("NO")  # Output "NO" (with a newline)

"""
