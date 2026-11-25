
undefined4 __fastcall SFile_WalkListUntilCallback(int param_1,code *param_2)

{
  int iVar1;
  uint uVar2;
  
  if (((DAT_00c5a340 & 1) != 0) || (uVar2 = DAT_00c5a340, DAT_00c5a340 == 0)) {
    uVar2 = 0;
  }
  while ((((uVar2 & 1) == 0 && (uVar2 != 0)) &&
         ((*(int *)(uVar2 + 0x18) != param_1 || (iVar1 = (*param_2)(), iVar1 != 0))))) {
    uVar2 = *(uint *)(DAT_00c5a338 + 4 + uVar2);
    if (((uVar2 & 1) != 0) || (uVar2 == 0)) {
      uVar2 = 0;
    }
  }
  return 1;
}

