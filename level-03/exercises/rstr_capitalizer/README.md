# rstr_capitalizer

For each argument, uppercase the last character of every word if it is a
letter and lowercase the other letters. Spaces and tabs delimit words.
Preserve punctuation and separators. Print one newline per argument.
With no arguments, print one newline.

Fonction externe / Allowed external function: `write`.

Mettre la dernière position du mot en majuscule si c’est une lettre.
Conserver les séparateurs et la ponctuation.

كبّر المحرف الأخير من كل كلمة إذا كان حرفًا، وصغّر باقي الحروف.
اترك الترقيم والفواصل كما هي.

- [Model A](rstr_capitalizer.c)
- [Model B](rstr_capitalizer_alt.c)
- [Public reference subject](https://github.com/jraleman/42.Exam-C/blob/master/level03/subjects/rstr_capitalizer.txt)

### Assignment variants / Variantes du sujet

The models above follow the **final-character** wording. If punctuation or a
digit ends a word, it stays in place and the earlier letters are lowercase.
For example, `HELLO! world` becomes `hello! worlD`.

The other published wording uses the **last alphabetic letter**, even when
punctuation follows. It gives `hellO! worlD` for the same input. Follow the
wording of the assignment you receive.

Dans l’autre variante, la dernière lettre alphabétique passe en majuscule,
même si elle est suivie d’un signe de ponctuation.

في الصيغة الأخرى يُكبَّر آخر حرف أبجدي حتى إذا تلته علامة ترقيم.
اعتمد صياغة التمرين التي تُعطى لك.

[Public reference for the last-alphabetic-letter variant](https://github.com/alexhiguera/Exam_Rank_02_42_School/tree/main/Level_3/rstr_capitalizer)
