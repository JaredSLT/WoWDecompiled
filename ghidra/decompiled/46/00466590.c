
void __fastcall
ObjectMgr_WriteMaskedFields(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            char param_5,char param_6)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 ***pppuVar5;
  uint uVar6;
  undefined4 local_c8 [41];
  uint local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 ***local_10 [2];
  byte local_5;
  
  local_20 = param_2;
  TheByteReader(&local_5);
  uVar6 = 0;
  if (local_5 != 0) {
    puVar4 = local_c8;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar4);
      uVar6 = uVar6 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)uVar6 < (int)(uint)local_5);
    if (0x28 < uVar6) goto LAB_004665f0;
  }
  puVar4 = local_c8 + uVar6;
  for (iVar2 = 0x29 - uVar6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
LAB_004665f0:
  local_18 = 0;
  local_1c = 0;
  local_24 = ObjectMgr_UpdateFieldCount(param_3,param_4);
  pppuVar5 = (undefined4 ***)((uint)local_10 | 1);
  local_10[0] = local_10;
  local_14 = 8;
  local_10[1] = pppuVar5;
  if (local_24 != 0) {
    uVar6 = 0;
    do {
      if ((uint)(&DAT_00b4143c)[local_18] <= uVar6) {
        local_1c = (&DAT_00b4143c)[local_18];
        local_18 = ObjectMgr_NextUpdateBlock();
      }
      if (param_5 == '\0') {
        ObjectMgr_AdvanceFieldWatchers();
        iVar2 = ObjectMgr_AttachFieldWatchers();
        if (iVar2 != 0) {
          ObjectMgr_CopyWatchersToShadow();
        }
        ObjectUpdate_FieldRecordByBlock(uVar6 - local_1c);
        iVar2 = ObjectMgr_AttachFieldWatchers();
        pppuVar5 = local_10[1];
        if (iVar2 != 0) {
          ObjectMgr_CopyWatchersToShadow();
          pppuVar5 = local_10[1];
        }
      }
      iVar2 = ObjectMgr_TestUpdateMaskBit();
      if (iVar2 == 0) {
        if (param_6 != '\0') {
          param_4 = 0;
          goto LAB_004666e8;
        }
      }
      else {
        CDataStore_ReadBytes(&param_4,4);
LAB_004666e8:
        thunk_StoreIndexedDwordAtField8_Return1(param_4);
        pppuVar5 = local_10[1];
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < local_24);
  }
  while ((((uint)pppuVar5 & 1) == 0 && (pppuVar5 != (undefined4 ***)0x0))) {
    iVar2 = *(int *)(local_14 + (int)pppuVar5);
    piVar1 = (int *)(local_14 + (int)pppuVar5);
    if (iVar2 != 0) {
      uVar6 = piVar1[1];
      if (((uVar6 & 1) == 0) && (uVar6 != 0)) {
        piVar3 = (int *)((int)piVar1 + (uVar6 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar3 = (int *)(uVar6 & 0xfffffffe);
      }
      *piVar3 = iVar2;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      pppuVar5 = local_10[1];
    }
  }
  if ((undefined4 ****)local_10[0] != (undefined4 ****)0x0) {
    if ((((uint)pppuVar5 & 1) != 0) || (pppuVar5 == (undefined4 ***)0x0)) {
      *(undefined4 ****)((uint)pppuVar5 & 0xfffffffe) = local_10[0];
      local_10[0][1] = local_10[1];
      return;
    }
    *(undefined4 ****)((int)local_10 + ((int)pppuVar5 - (int)local_10[0][1])) = local_10[0];
    local_10[0][1] = local_10[1];
  }
  return;
}

