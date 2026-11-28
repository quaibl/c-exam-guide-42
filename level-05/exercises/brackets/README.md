# brackets

Validate nested brackets for each argument.

**Allowed external functions:** write.

- [Model A](./brackets.c)
- [Model B](./brackets_alt.c)

Compile each model separately. Enable only one commented test harness for local practice.

Model A uses the consumed prefix of the writable argument as the stack (top never exceeds the read index). Model B uses recursion. Neither needs an external allocation function.
