
void __thiscall Player_C_SendTabardVendor(int param_1,int *param_2)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if ((DAT_00bdcee8 != *param_2) || (DAT_00bdceec != param_2[1])) {
    if (*(int *)(*(int *)(param_1 + 0x110) + 0x1f8) != *(int *)(*(int *)(param_1 + 0x110) + 500)) {
      Player_C_FormatIndexedMessage(0x130);
      return;
    }
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x1f2);
    CDataStore_Append8_SendIgnoredGuid(*param_2,param_2[1]);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

