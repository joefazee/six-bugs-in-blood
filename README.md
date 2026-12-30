# Six bugs in Blood

This is the code for a YouTube video in which I give the Blood language my six worst bugs.
The bugs are there on purpose, so don't copy them into your own code.

Install Blood: https://blood-lang.org

The files stay on version 0.0.28, because Blood changes almost every day.
If you have another version, Blood asks if it may download this one.

Run a bug, and then its fix:

```bash
blood run 2-missing.blood
blood run 2-missing-fixed.blood
```

| Bug | File | What Blood does | The fix |
|---|---|---|---|
| 1. A guest who logged out | `1-guest` | refuses it | Don't use a value that you gave away |
| 2. A user who doesn't exist | `2-missing` | refuses it | `2-missing-fixed` |
| 3. A length that lies | `3-length` | stops while it runs | Check the length before you use it |
| 4. A pointer into a growing list | `4-grow` | refuses it | `4-grow-fixed` |
| 5. Eight million likes | `5-likes` | refuses it | `5-likes-fixed` |
| 6. Two withdrawals, with locks | `6-bank` | prints -60 | `6-bank-fixed` |

Bug 6 in small steps:

- `6-bank-rule` adds the rule that a balance is never below zero, and Blood refuses the line that breaks it.
- `6-bank-stops` stops the program before the account goes below zero.
- `6-bank-fixed` asks first, and one of the two gets a no.

How rare bug 6 is without the pause:

```bash
(cd rare && blood build -o bank)
for i in {1..5000}; do ./rare/bank; done 2>&1 | sort | uniq -c
```

Bugs 1 and 3 in C:

```bash
clang -Wall -Wextra c/1-guest.c && ./a.out
clang -Wall -Wextra c/3-length.c && ./a.out
```

All six bugs in C, Go and Rust: https://github.com/joefazee/five-bugs
