
void __thiscall IgnoreList_SendAddIgnoreIfAbsent(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 local_34;
  undefined4 local_30;
  int local_2c [6];
  uint local_14;
  
  local_14 = 0;
  piVar3 = (int *)(param_1 + 0x650);
  do {
    if (*piVar3 != 0 || piVar3[1] != 0) {
      local_2c[3] = 0;
      local_2c[4] = 0;
      iVar1 = NameCache_GetOrQuery(*piVar3,piVar3[1],local_2c + 3,0,0,0);
      if ((iVar1 != 0) && (iVar2 = SStr_CmpNI(iVar1,param_2,0x7fffffff), iVar2 == 0)) {
        Player_C_FormatIndexedMessage(0x111,iVar1);
        return;
      }
    }
    local_14 = local_14 + 1;
    piVar3 = piVar3 + 2;
    if (0x18 < local_14) {
      local_34 = 0;
      local_30 = 0;
      local_2c[0] = 0;
      local_2c[1] = 0;
      local_2c[2] = 0xffffffff;
      CDataStore_AppendU32(0x6c);
      Store_Store_AppendBytesOrInvalidParam(param_2);
      local_2c[2] = 0;
      TheSendFanIn();
      if (local_2c[0] != -1) {
        (*(code *)PTR_FUN_007ff9e8)(&local_34,&local_30,local_2c);
      }
      return;
    }
  } while( true );
}

