# bitwise-operations-demo

Packing and unpacking values into a 16-bit word using bitwise shifts and masks in C++.

The word layout comes from a specific variant (variant 12):

```
bit: 15 14 13 12 11 10 09 08 07 06 05 04 03 02 01 00
      1  1  0  0  0  1  1  0  D  A  A  A  B  B  B  0
```

The upper bits `1100 0110` are fixed — that's `0xC600` in hex.  
The three fields A, B, D are packed into the lower byte.

---

## Two programs

**pack.cpp** — takes A (0–7), B (0–7), D (0–1) from input and packs them into the word.  
Each value gets shifted to its position, then OR'd into the base mask.

**unpack.cpp** — takes a hex word and extracts A, B, D back out.  
Shift right to align, AND with a mask to drop the bits we don't need.

---

## Example

Pack:
```
Enter A (0-7): 1
Enter B (0-7): 1
Enter D (0-1): 1
Packed result: C692
```

Unpack:
```
Enter packed hex value: C692
Unpacked values:
A = 1
B = 1
D = 1
```

---

## Build & Run

```bash
g++ -std=c++11 -Wall -o pack pack.cpp
g++ -std=c++11 -Wall -o unpack unpack.cpp

./pack
./unpack
```

Tested with MinGW on Windows.

---

## Notes

- `unsigned short` is exactly 16 bits — important here since we're working with specific bit positions
- `& 7` masks out everything except the lowest 3 bits, `& 1` keeps only 1 bit
- shifting by the wrong amount is an easy mistake — drew the bit layout on paper first, helped a lot
