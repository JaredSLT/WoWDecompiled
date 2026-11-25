
void Code_8bff9a4a(void)

{
  code *pcVar1;
  int iVar2;
  char extraout_CL;
  
  iVar2 = func_0x90007f4a();
  *(char *)(iVar2 + -0x4bff80b6) = *(char *)(iVar2 + -0x4bff80b6) + extraout_CL;
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

