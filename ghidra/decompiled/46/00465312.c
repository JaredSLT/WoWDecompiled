
void __fastcall ObjectMgr_ApplyGuidUpdateFields(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  char *pcVar2;
  uint uVar3;
  int in_EAX;
  int iVar4;
  int iVar5;
  undefined4 ***pppuVar6;
  int *piVar7;
  char cVar8;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 auStack_d0 [41];
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_20;
  uint uStack_1c;
  int iStack_18;
  int iStack_14;
  undefined4 ***apppuStack_10 [2];
  char cStack_8;
  int iStack_4;
  
  out(*unaff_ESI,(short)param_2);
  *(char *)((int)unaff_ESI + 0x57) = *(char *)((int)unaff_ESI + 0x57) + (char)((uint)in_EAX >> 8);
  pcVar2 = (char *)(param_2 * 3 + 0x46);
  cStack_8 = (char)param_2;
  *pcVar2 = *pcVar2 + cStack_8;
  pcVar2 = (char *)(param_2 * 3 + 0x46);
  *pcVar2 = *pcVar2 + cStack_8;
  cVar8 = (char)((uint)unaff_EBX >> 8);
  *(char *)(unaff_ESI + 0x16) = *(char *)(unaff_ESI + 0x16) + cVar8;
  *(char *)((int)unaff_ESI + 0x59) = *(char *)((int)unaff_ESI + 0x59) + cVar8;
  *(char *)(in_EAX + 0x55909090) = *(char *)(in_EAX + 0x55909090) + cStack_8;
  uStack_20 = param_3;
  uStack_1c = param_4;
  iStack_4 = param_2;
  if (cStack_8 == '\0') {
    TheByteReader_OrShiftedBytes(unaff_ESI + 2);
  }
  iStack_18 = ObjectMgr_LookupGuidAndField34(uStack_20,uStack_1c);
  if (iStack_18 == 0) {
    ObjectMgr_SkipUpdateValues();
    return;
  }
  TheByteReader((int)&param_4 + 3);
  uVar9 = 0;
  if (param_4._3_1_ != '\0') {
    puVar10 = auStack_d0;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar10);
      uVar9 = uVar9 + 1;
      puVar10 = puVar10 + 1;
    } while ((int)uVar9 < (int)(param_4 >> 0x18));
    if (0x28 < uVar9) goto LAB_004653d0;
  }
  puVar10 = auStack_d0 + uVar9;
  for (iVar5 = 0x29 - uVar9; iVar5 != 0; iVar5 = iVar5 + -1) {
    *puVar10 = 0;
    puVar10 = puVar10 + 1;
  }
LAB_004653d0:
  uStack_28 = ObjectMgr_UpdateFieldCount(uStack_20,uStack_1c);
  apppuStack_10[0] = apppuStack_10;
  apppuStack_10[1] = (undefined4 ***)((uint)apppuStack_10 | 1);
  iVar5 = 0;
  uVar9 = 0;
  uVar11 = 0;
  iStack_14 = 8;
  pppuVar6 = apppuStack_10[1];
  if (uStack_28 != 0) {
    do {
      uVar3 = (&DAT_00b4143c)[iVar5];
      if (uVar3 <= uVar11) {
        iVar5 = ObjectMgr_NextUpdateBlock();
        uVar9 = uVar3;
      }
      ObjectMgr_AdvanceFieldWatchers();
      ObjectMgr_AttachFieldWatchers();
      ObjectUpdate_FieldRecordByBlock(uVar11 - uVar9);
      ObjectMgr_AttachFieldWatchers();
      iVar4 = ObjectMgr_TestUpdateMaskBit();
      if (iVar4 == 0) {
        if (cStack_8 != '\0') goto LAB_00465495;
      }
      else {
        uStack_2c = 0;
        CDataStore_ReadU32_ApplyValues(&uStack_2c);
LAB_00465495:
        ObjectMgr_RunFieldWatchers(uStack_20,uStack_1c,iVar5);
      }
      uVar11 = uVar11 + 1;
      pppuVar6 = apppuStack_10[1];
    } while (uVar11 < uStack_28);
  }
  while ((((uint)pppuVar6 & 1) == 0 && (pppuVar6 != (undefined4 ***)0x0))) {
    iVar5 = *(int *)((int)pppuVar6 + iStack_14);
    piVar1 = (int *)((int)pppuVar6 + iStack_14);
    if (iVar5 != 0) {
      uVar9 = piVar1[1];
      if (((uVar9 & 1) == 0) && (uVar9 != 0)) {
        piVar7 = (int *)((int)piVar1 + (uVar9 - *(int *)(iVar5 + 4)));
      }
      else {
        piVar7 = (int *)(uVar9 & 0xfffffffe);
      }
      *piVar7 = iVar5;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      pppuVar6 = apppuStack_10[1];
    }
  }
  if ((undefined4 ****)apppuStack_10[0] != (undefined4 ****)0x0) {
    if ((((uint)pppuVar6 & 1) != 0) || (pppuVar6 == (undefined4 ***)0x0)) {
      *(undefined4 ****)((uint)pppuVar6 & 0xfffffffe) = apppuStack_10[0];
      apppuStack_10[0][1] = apppuStack_10[1];
      return;
    }
    *(undefined4 ****)((int)apppuStack_10 + ((int)pppuVar6 - (int)apppuStack_10[0][1])) =
         apppuStack_10[0];
    apppuStack_10[0][1] = apppuStack_10[1];
  }
  return;
}

