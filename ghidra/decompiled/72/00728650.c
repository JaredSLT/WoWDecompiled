
void __thiscall Minigame_SendCmsgMove02F8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  undefined **local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  cVar1 = (**(code **)(*param_1 + 4))(param_2,param_3);
  if (cVar1 != '\0') {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    local_1c = &PTR_FUN_007ff9e4;
    CDataStore_AppendU32(0x2f8);
    CDataStore_Append8_SendIgnoredGuid(param_1[4],param_1[5]);
    CDataStore_AppendU8(param_2);
    CDataStore_AppendU32(param_3);
    local_10[2] = 0;
    thunk_TheSendFanIn(&local_1c);
    local_1c = &PTR_FUN_007ff9e4;
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
  }
  return;
}

