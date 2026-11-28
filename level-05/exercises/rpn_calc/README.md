# rpn_calc

Evaluate a postfix expression using a stack.

**Allowed external functions:** atoi, printf, write, malloc, free.

- [Model A](./rpn_calc.c)
- [Model B](./rpn_calc_alt.c)

Compile each model separately. Enable only one commented test harness for local practice.

Both models allocate a stack based on the expression length and release it before returning. Model B separates token handling from evaluation. Intermediate results outside the signed 32-bit range are rejected.
