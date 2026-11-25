
void __fastcall Player_C_SendLootCopper15e(int param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (*(int *)(param_1 + 0x1d28) != 0 || *(int *)(param_1 + 0x1d2c) != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x15e);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10,&PTR_FUN_007ff9e4);
    }
  }
  return;
}

