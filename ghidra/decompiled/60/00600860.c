
undefined4 __thiscall
Unit_AppendMoveOrRejectAnimGuid(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 local_54 [2];
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  CDataStore_AppendU32(param_3);
  iVar1 = AnimId_IsE9SetOr2d1();
  if (iVar1 == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x118) + 0xa4);
    if (((iVar1 != 0) && ((*(byte *)(iVar1 + 0x18) & 4) == 0)) &&
       (iVar1 = AnimId_IsCaCbOr2d8(), iVar1 == 0)) {
      return 0;
    }
    if ((**(int **)(param_1 + 8) != DAT_00c4da98) || ((*(int **)(param_1 + 8))[1] != DAT_00c4da9c))
    {
      return 0;
    }
  }
  else {
    CDataStore_Append8_SendIgnoredGuid(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    iVar1 = AnimId_IsE9ThroughF0Set();
    if (iVar1 != 0) {
      CDataStore_AppendU32_SendChat(param_6);
    }
  }
  local_54[0] = 0;
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  SegmentCount_Splat3(0);
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  Movement_MaskFlags40_FillFacing(param_2,local_54);
  MovementInfo_AppendToStore();
  iVar1 = MoveOpcode_WritesExtraDword();
  if (iVar1 != 0) {
    CDataStore_AppendU32_SetRawPos(param_5);
  }
  if ((*(uint *)(*(int *)(param_1 + 0x118) + 0x40) & 0x2000) != 0) {
    *(uint *)(param_1 + 0xc58) = *(uint *)(param_1 + 0xc58) | 0x80;
  }
  return 1;
}

