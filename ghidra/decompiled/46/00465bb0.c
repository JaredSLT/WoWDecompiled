
void ObjectMgr_SkipUpdateValues(void)

{
  int iVar1;
  byte bVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 local_b4 [41];
  undefined1 local_10 [11];
  byte local_5;
  
  TheByteReader(&local_5);
  uVar3 = 0;
  if (local_5 != 0) {
    puVar4 = local_b4;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar4);
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 1;
    } while ((int)uVar3 < (int)(uint)local_5);
    bVar2 = local_5;
    if (0x28 < uVar3) goto LAB_00465c06;
  }
  bVar2 = local_5;
  puVar4 = local_b4 + uVar3;
  for (iVar1 = 0x29 - uVar3; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
LAB_00465c06:
  uVar3 = 0;
  if (bVar2 != 0) {
    do {
      iVar1 = ObjectMgr_TestUpdateMaskBit();
      if (iVar1 != 0) {
        CDataStore_ReadU32_ApplyValues(local_10);
        bVar2 = local_5;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)bVar2 << 5);
  }
  return;
}

