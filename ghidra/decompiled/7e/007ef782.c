
void __fastcall Code_01030303(char param_1)

{
  code *pcVar1;
  int in_EAX;
  int *unaff_EBX;
  int unaff_EBP;
  
  *unaff_EBX = *unaff_EBX + in_EAX;
  *(char *)(unaff_EBP + -0xa5affb7) = *(char *)(unaff_EBP + -0xa5affb7) + param_1;
  pcVar1 = (code *)swi(0xf5);
  (*pcVar1)();
  pcVar1 = (code *)swi(1);
  (*pcVar1)();
  return;
}

