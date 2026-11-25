
void SendIgnoredGuid_Opcode114_IfNonZero(int *param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  if (*param_1 != 0 || param_1[1] != 0) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    CDataStore_AppendU32(0x114);
    CDataStore_Append8_SendIgnoredGuid(*param_1,param_1[1]);
    local_10[2] = 0;
    TheSendFanIn();
    Update_DAT00b71fc0_b71fc4_Zero_b71fc8(*param_1,param_1[1]);
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

