
void Code_8bffcd8c(void)

{
  code *pcVar1;
  int unaff_EDI;
  undefined2 in_ES;
  
  pcVar1 = (code *)swi(0x8c);
  (*pcVar1)();
  *(undefined2 *)(unaff_EDI + 1) = in_ES;
  CharComponent_ApplyDisplayIdIfInTable(4);
  return;
}

