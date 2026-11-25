
undefined4 Player_C_GroupUninvite(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14 [4];
  
  iVar1 = TheTypedLookup(param_1,param_2,0x1ae6);
  if (iVar1 == 0) {
    local_1c = 0;
    local_18 = 0;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0xffffffff;
    CDataStore_AppendU32(0x76);
    CDataStore_Append8_SendIgnoredGuid(param_1,param_2);
    local_14[2] = 0;
    TheSendFanIn();
    if (local_14[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_1c,&local_18,local_14);
      return 1;
    }
  }
  else {
    uVar2 = Object_C_GetNameOrUnknown(0);
    Player_SendGroupUninvite(uVar2);
  }
  return 1;
}

