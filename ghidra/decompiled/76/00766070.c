
bool __fastcall CSimpleTop_DispatchKeyRepeat(int *param_1,int param_2)

{
  int *piVar1;
  undefined **local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_14 = *param_1;
  piVar1 = *(int **)(param_2 + 0x84 + local_14 * 4);
  if (piVar1 != (int *)0x0) {
    local_10 = param_1[1];
    local_c = param_1[2];
    local_8 = param_1[3];
    local_20 = 0;
    local_18 = 0;
    local_24 = &PTR_FUN_008013d4;
    local_1c = 0x40060065;
    (**(code **)(*piVar1 + 0x58))(&local_24);
  }
  return piVar1 == (int *)0x0;
}

