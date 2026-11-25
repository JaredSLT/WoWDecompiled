
void ObjectMgr_PrepassCreateObject(char param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined1 local_128 [36];
  undefined1 local_104 [4];
  undefined1 local_100 [4];
  undefined1 local_fc [4];
  undefined1 local_f8 [168];
  byte local_50 [4];
  undefined4 local_4c;
  undefined4 local_48 [2];
  undefined4 local_40;
  undefined4 local_3c;
  undefined1 local_38 [12];
  int local_2c;
  int *local_28;
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  byte local_11;
  
  TheByteReader_OrShiftedBytes();
  TheByteReader(&local_11);
  if (((local_1c & 0xf0000000) == 0x60000000) || ((local_1c & 0xf0000000) == 0x80000000)) {
    cVar2 = '\x01';
  }
  else {
    cVar2 = '\0';
  }
  if (param_1 == cVar2) {
    local_24 = (uint)local_11;
    piVar3 = (int *)ObjectMgr_IdleOrPromoteGuidField34(local_20,local_1c);
    if (piVar3 == (int *)0x0) {
      Movement_C_ZeroExcept4();
      Movement_C_InitInfoVtable();
      local_50[0] = 0;
      local_40 = 0;
      local_3c = 0;
      TheByteReader(local_50);
      if ((local_50[0] & 0x20) == 0) {
        if ((local_50[0] & 0x40) != 0) {
          TheFloatReader(local_104);
          TheFloatReader(local_100);
          TheFloatReader(local_fc);
          TheFloatReader(local_f8);
        }
      }
      else {
        ObjectMgr_ReadLivingMove();
      }
      if ((local_50[0] & 8) == 0) {
        local_4c = 0;
      }
      else {
        CDataStore_ReadU32_ObjectUpdate(&local_4c);
      }
      if ((local_50[0] & 0x10) == 0) {
        local_48[0] = 0;
      }
      else {
        CDataStore_ReadU32_ObjectUpdate(local_48);
      }
      if ((local_50[0] & 4) == 0) {
        local_40 = 0;
        local_3c = 0;
      }
      else {
        TheByteReader_OrShiftedBytes();
      }
      if ((local_50[0] & 2) != 0) {
        CDataStore_ReadU32_ApplyValues(local_38);
      }
      if ((local_50[0] & 1) != 0) {
        *(undefined4 *)(DAT_00b41414 + 0xc0) = local_20;
        *(uint *)(DAT_00b41414 + 0xc4) = local_1c;
      }
      iVar4 = ObjectMgr_AllocSelfPlayer(local_20,local_1c);
      ObjectMgr_RebuildUpdateFields(local_20,local_1c);
      ObjectMgr_SetTypeAndWriteFields(local_20,local_1c,local_24);
      TheConstructorDispatch(local_128);
      local_28 = (int *)(DAT_00b41414 + 0xa4);
      if (iVar4 == 0) {
        piVar3 = (int *)(DAT_00b41414 + 0xa8);
      }
      else {
        piVar3 = (int *)(*local_28 + iVar4);
      }
      if (*piVar3 != 0) {
        TSExplicitList_CGObject_C_UnlinkNode();
      }
      iVar1 = local_28[1];
      *piVar3 = iVar1;
      piVar3[1] = *(int *)(iVar1 + 4);
      *(int *)(iVar1 + 4) = iVar4;
      local_28[1] = (int)piVar3;
      ObjectMgr_LogCreatingKind();
      ObjectMgr_UnlinkLinkPair();
      C3Vector_FreeOwnedBuffers();
      RetOnly_61();
    }
    else {
      ObjectMgr_UpdateExistingUnit();
      if (local_2c != 0) {
        (**(code **)(*piVar3 + 8))();
        return;
      }
    }
    return;
  }
  ObjectMgr_SkipCreatePayload();
  return;
}

