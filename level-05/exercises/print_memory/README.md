# print_memory

Display memory in 16-byte rows with hex and ASCII columns.

**Allowed external functions:** write.

- [Model A](./print_memory.c)
- [Model B](./print_memory_alt.c)

Compile each model separately. Enable only one commented test harness for local practice.

Use division and remainder by 16 for the two hexadecimal digits; Model B assembles each output row in a buffer.
