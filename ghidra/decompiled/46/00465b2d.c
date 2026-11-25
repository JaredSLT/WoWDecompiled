
void __fastcall ObjectMgr_ReadMaskAndApplyValues(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *in_EAX;
  byte *pbVar2;
  byte bVar3;
  int iVar4;
  byte *unaff_EBX;
  byte *unaff_ESI;
  uint uVar5;
  byte *unaff_EDI;
  undefined4 *puVar6;
  undefined4 auStack_b4 [41];
  undefined1 auStack_10 [4];
  byte *pbStack_c;
  byte bStack_5;
  
  bVar1 = (byte)in_EAX;
  *param_1 = *param_1 | bVar1;
  bVar3 = (byte)param_1;
  *in_EAX = *in_EAX | bVar3;
  *param_2 = *param_2 | bVar1;
  *unaff_EBX = *unaff_EBX | bVar1;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  in_EAX[(int)param_1] = in_EAX[(int)param_1] | bVar1;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  *in_EAX = *in_EAX | bVar3;
  pbVar2 = in_EAX + 0x8080808;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *unaff_ESI = *unaff_ESI | (byte)pbVar2;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *pbVar2 = *pbVar2 | bVar3;
  *unaff_EDI = *unaff_EDI | (byte)pbVar2;
  pbStack_c = param_1;
  TheByteReader(&bStack_5);
  uVar5 = 0;
  if (bStack_5 != 0) {
    puVar6 = auStack_b4;
    do {
      CDataStore_ReadU32_ObjectUpdate(puVar6);
      uVar5 = uVar5 + 1;
      puVar6 = puVar6 + 1;
    } while ((int)uVar5 < (int)(uint)bStack_5);
    bVar1 = bStack_5;
    if (0x28 < uVar5) goto LAB_00465c06;
  }
  bVar1 = bStack_5;
  puVar6 = auStack_b4 + uVar5;
  for (iVar4 = 0x29 - uVar5; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar6 = 0;
    puVar6 = puVar6 + 1;
  }
LAB_00465c06:
  uVar5 = 0;
  if (bVar1 != 0) {
    do {
      iVar4 = ObjectMgr_TestUpdateMaskBit();
      if (iVar4 != 0) {
        CDataStore_ReadU32_ApplyValues(auStack_10);
        bVar1 = bStack_5;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)bVar1 << 5);
  }
  return;
}

