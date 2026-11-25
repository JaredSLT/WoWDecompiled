
undefined4 __thiscall
Unit_C_SendMoveStoreC70ThenFanIn(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  int iVar1;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  iVar1 = *(int *)(param_1 + 0x118);
  local_18 = 0;
  local_14 = 0;
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0xffffffff;
  local_1c = &PTR_FUN_007ff9e4;
  *(undefined4 *)(param_1 + 0xc70) = *(undefined4 *)(iVar1 + 0x1c);
  if ((*(uint *)(iVar1 + 0x40) & 0x200000) != 0) {
    *(undefined4 *)(param_1 + 0xc74) = *(undefined4 *)(iVar1 + 0x20);
  }
  iVar1 = Unit_AppendMoveOrRejectAnimGuid(param_2,param_3,&local_1c,param_4,param_5);
  if (iVar1 == 0) {
    local_1c = &PTR_FUN_007ff9e4;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
    return 0;
  }
  local_10[2] = 0;
  TheSendFanIn();
  Unit_C_StampField130Plus500(param_2);
  local_1c = &PTR_FUN_007ff9e4;
  if (local_10[0] != -1) {
    (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
  }
  return 1;
}

