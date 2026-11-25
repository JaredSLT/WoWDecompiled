
uint __fastcall Code_8bffe003(int *param_1)

{
  int iVar1;
  int iVar2;
  int in_EAX;
  int *piVar3;
  int unaff_EBX;
  char in_ZF;
  
  piVar3 = (int *)((int)param_1 + -1);
  if ((int *)((int)param_1 + -1) == (int *)0x0 || in_ZF != '\0') {
    in_EAX = CONCAT31((int3)((uint)in_EAX >> 8),(char)in_EAX + (char)((uint)param_1 >> 8));
    piVar3 = param_1;
  }
  iVar1 = *piVar3;
  iVar2 = *piVar3;
  *(char *)(unaff_EBX + 0x5f5e0845) = *(char *)(unaff_EBX + 0x5f5e0845) + (char)piVar3 + '\x01';
  return in_EAX + iVar1 + iVar2 | 4;
}

