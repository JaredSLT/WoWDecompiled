
void __fastcall SeekZero_OrNext344_IfCountEq(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x344) != -1) {
    iVar1 = 0;
    if ((*(int *)(param_1 + 0x33c) == *(int *)(param_1 + 0x340)) &&
       (iVar1 = *(int *)(param_1 + 0x344) + 1, iVar1 == *(int *)(param_1 + 0x340))) {
      iVar1 = 0;
    }
    CSimpleMessageScrollFrame_BuildLine(iVar1);
  }
  return;
}

