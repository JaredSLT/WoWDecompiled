
/* re-world.md: size stated next to this address */

undefined4 __thiscall NetClient_DispatchDataIfState6(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
  NetClient_ReplaceSingletonIf1ad8();
  DAT_00c0d468 = DAT_00c0d468 + 2 + param_4;
  if (*(int *)(param_1 + 0x70) == 6) {
    local_18 = param_3;
    local_c = param_4;
    local_14 = 0;
    local_8 = 0;
    local_10 = -1;
    local_1c = &PTR_FUN_007ff9e4;
    NetClient_DispatchOpcode(param_2,&local_1c);
    local_1c = &PTR_FUN_007ff9e4;
    if (local_10 != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,&local_10);
    }
  }
  thunk_ObjectMgr_RestoreSingletonIfSaved();
  return 1;
}

