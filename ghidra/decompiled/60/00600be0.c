
undefined4 __thiscall Unit_C_SendMoveTimeSkipped(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 local_18;
  undefined4 local_14;
  int local_10 [3];
  
  piVar1 = *(int **)(param_1 + 8);
  if (((*piVar1 == DAT_00c4da98) && (piVar1[1] == DAT_00c4da9c)) &&
     ((iVar2 = *(int *)(*(int *)(param_1 + 0x118) + 0xa4), iVar2 == 0 ||
      ((*(byte *)(iVar2 + 0x18) & 4) != 0)))) {
    local_18 = 0;
    local_14 = 0;
    local_10[0] = 0;
    local_10[1] = 0;
    local_10[2] = 0xffffffff;
    iVar2 = *piVar1;
    iVar3 = piVar1[1];
    CDataStore_AppendU32(0x2ce);
    CDataStore_Append8_SendIgnoredGuid(iVar2,iVar3);
    CDataStore_AppendU32_SendChat(param_2);
    local_10[2] = 0;
    TheSendFanIn();
    if (local_10[0] != -1) {
      (*(code *)PTR_FUN_007ff9e8)(&local_18,&local_14,local_10);
    }
    return 1;
  }
  return 0;
}

