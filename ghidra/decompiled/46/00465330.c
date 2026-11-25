
void __fastcall ObjectMgr_ApplyValuesUpdate(undefined4 param_1,char param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 ***pppuVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 local_d0 [41];
  undefined4 local_2c;
  uint local_28;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  int local_14;
  undefined4 ***local_10 [2];
  char local_8;
  
  local_20 = param_3;
  local_1c = param_4;
  local_8 = param_2;
  if (param_2 == '\0') {
    TheByteReader_OrShiftedBytes();
  }
  local_18 = ObjectMgr_LookupGuidAndField34(local_20,local_1c);
  if (local_18 == 0) {
    ObjectMgr_SkipUpdateValues();
    return;
  }
  TheByteReader((int)&param_4 + 3);
  uVar7 = 0;
  if (param_4._3_1_ != '\0') {
    puVar8 = local_d0;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar8);
      uVar7 = uVar7 + 1;
      puVar8 = puVar8 + 1;
    } while ((int)uVar7 < (int)(param_4 >> 0x18));
    if (0x28 < uVar7) goto LAB_004653d0;
  }
  puVar8 = local_d0 + uVar7;
  for (iVar4 = 0x29 - uVar7; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar8 = 0;
    puVar8 = puVar8 + 1;
  }
LAB_004653d0:
  local_28 = ObjectMgr_UpdateFieldCount(local_20,local_1c);
  local_10[0] = local_10;
  local_10[1] = (undefined4 ***)((uint)local_10 | 1);
  iVar4 = 0;
  uVar7 = 0;
  uVar9 = 0;
  local_14 = 8;
  pppuVar5 = local_10[1];
  if (local_28 != 0) {
    do {
      uVar2 = (&DAT_00b4143c)[iVar4];
      if (uVar2 <= uVar9) {
        iVar4 = ObjectMgr_NextUpdateBlock();
        uVar7 = uVar2;
      }
      ObjectMgr_AdvanceFieldWatchers();
      ObjectMgr_AttachFieldWatchers();
      ObjectUpdate_FieldRecordByBlock(uVar9 - uVar7);
      ObjectMgr_AttachFieldWatchers();
      iVar3 = ObjectMgr_TestUpdateMaskBit();
      if (iVar3 == 0) {
        if (local_8 != '\0') goto LAB_00465495;
      }
      else {
        local_2c = 0;
        CDataStore_ReadU32_ApplyValues(&local_2c);
LAB_00465495:
        ObjectMgr_RunFieldWatchers(local_20,local_1c,iVar4);
      }
      uVar9 = uVar9 + 1;
      pppuVar5 = local_10[1];
    } while (uVar9 < local_28);
  }
  while ((((uint)pppuVar5 & 1) == 0 && (pppuVar5 != (undefined4 ***)0x0))) {
    iVar4 = *(int *)((int)pppuVar5 + local_14);
    piVar1 = (int *)((int)pppuVar5 + local_14);
    if (iVar4 != 0) {
      uVar7 = piVar1[1];
      if (((uVar7 & 1) == 0) && (uVar7 != 0)) {
        piVar6 = (int *)((int)piVar1 + (uVar7 - *(int *)(iVar4 + 4)));
      }
      else {
        piVar6 = (int *)(uVar7 & 0xfffffffe);
      }
      *piVar6 = iVar4;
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

