
bool __fastcall CSimpleTop_DispatchId212OrSlot(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar1 = *(int **)(param_2 + 0x84 + *param_1 * 4);
  DAT_00cf0bc8 = param_1[3];
  bVar3 = false;
  if (piVar1 != (int *)0x0) {
    local_10 = param_1[1];
    local_20 = 0;
    local_18 = 0;
    local_14 = *param_1;
    local_8 = param_1[3];
    local_c = param_1[2];
    local_24 = &PTR_FUN_008013d4;
    local_1c = 0x40060066;
    (**(code **)(*piVar1 + 100))(&local_24);
    return false;
  }
  if (*param_1 == 0x212) {
    iVar2 = CSimpleTop_DispatchKeyDown();
    bVar3 = iVar2 == 0;
  }
  *(undefined4 *)(param_2 + 0x84 + *param_1 * 4) = 0;
  return !bVar3;
}

