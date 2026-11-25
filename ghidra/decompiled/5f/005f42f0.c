
bool __fastcall GameObject_C_AllowUnlessState1Or3(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  if (iVar2 == 0) {
    return true;
  }
  uVar1 = GameObject_FindTypeDataIndex();
  iVar2 = GameObject_C_TemplateDword(uVar1);
  if (iVar2 != 0) {
    return *(int *)(param_1 + 0x10) != 1;
  }
  return *(int *)(param_1 + 0x10) != 3;
}

