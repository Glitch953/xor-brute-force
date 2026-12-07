# xor-brute-force

My first small python project. It decodes text that was hidden with a single-byte XOR key by just trying all 256 keys.

I got the idea from reading about how malware hides strings with simple XOR. Wanted to see how easy it is to break.

## How it works

If you XOR something with a key twice you get the original back. So if I don't know the key, I try every number from 0 to 255 and see which one gives readable text.

`main.py` reads the numbers from `data.txt` (one per line), tries every key, and prints the ones that give printable text.

## Run it

```
python3 main.py
```

With the `data.txt` in this repo you get this (plus a bunch of other lines):

```
10 MALWARE
42 malware
```

Both show up because 10 ^ 42 = 32, and XOR with 32 flips between uppercase and lowercase.

## Make your own demo

`encode.py` does the opposite, it hides your text with a key you pick:

```
python3 encode.py "hello world" 99
python3 main.py
```

Then look for the line starting with 99 in the output.

## No python? Use the C version

I also rewrote it in C (`xor_demo.c`) so it runs without python. In the releases page there's a linux binary you can just download and run:

```
chmod +x xor-demo-linux
./xor-demo-linux
```

It uses the example data by default, or give it a file: `./xor-demo-linux data.txt`

On mac or windows (with gcc) compile it yourself:

```
gcc xor_demo.c -o xor_demo
```

## Problems

- Only works for one-byte keys. Real malware usually does more than that.
- A lot of keys give printable text for short messages, so you still have to pick the right one yourself.

## Maybe later

- only print results with a word I know
- take the file name from the command line
- read raw bytes instead of numbers in a text file
