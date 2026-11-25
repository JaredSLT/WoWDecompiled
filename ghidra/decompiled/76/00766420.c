
bool __fastcall CSimpleTop_OnMoveZeroOrQuery(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined **local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int local_28;
  int local_c;
  code *local_8;
  
  piVar1 = *(int **)(param_2 + 0x80);
  local_8 = *(code **)(param_2 + 0x1128);
  local_c = 0;
  local_3c = 0;
  local_38 = 0xffffffff;
  local_34 = 0;
  local_40 = &PTR_FUN_008013dc;
  CSimpleTop_StoreFloatBlockScaledXY(param_1);
  DAT_00cf0bc8 = *(undefined4 *)(param_1 + 0x20);
  local_38 = 0x400500c9;
  if ((*(int *)(param_2 + 0xd00) == 1) || (*(int *)(param_2 + 0xd00) == 2)) {
    FrameScript_ZeroMoveSizeFields();
  }
  else if ((local_8 == (code *)0x0) ||
          ((*(int *)(param_2 + 0x80) != 0 || (iVar2 = (*local_8)(), iVar2 == 0)))) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x6c))(&local_40);
      local_c = 1;
      if (local_28 == 0) {
        *(undefined4 *)(param_2 + 0x80) = 0;
        return false;
      }
    }
    return local_c == 0;
  }
  return false;
}

