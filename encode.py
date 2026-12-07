# makes a data.txt for the demo
# usage: python3 encode.py "some text" 42

import sys

text = sys.argv[1]
key = int(sys.argv[2])

with open("data.txt", "w") as f:
    for c in text:
        f.write(str(ord(c) ^ key) + "\n")

print("wrote data.txt with key", key)
