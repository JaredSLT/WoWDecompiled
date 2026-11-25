
void __fastcall TSFixedArray_EnsureSlotCapsAndTick(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  byte bVar2;
  char cVar6;
  byte *in_EAX;
  byte *pbVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  byte bVar7;
  int iVar9;
  int iVar10;
  char cVar11;
  undefined4 unaff_EBX;
  byte *unaff_ESI;
  int unaff_EDI;
  byte *pbVar8;
  byte *pbVar12;
  
  cVar6 = (char)((uint)in_EAX >> 8);
  cVar11 = (char)unaff_EBX + cVar6;
  pbVar12 = (byte *)CONCAT31((int3)((uint)unaff_EBX >> 8),cVar11);
  pbVar3 = (byte *)CONCAT22((short)((uint)param_2 >> 0x10),
                            CONCAT11((char)((uint)param_2 >> 8) + (char)((uint)param_1 >> 8),
                                     (char)param_2));
  bVar7 = (char)param_1 + (char)((uint)unaff_EBX >> 8);
  pbVar8 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar7);
  bVar2 = (byte)in_EAX;
  pbVar3[(unaff_EDI + 4) * 8] = pbVar3[(unaff_EDI + 4) * 8] + bVar2;
  *(char *)(unaff_EDI + 5) = *(char *)(unaff_EDI + 5) + bVar7;
  *pbVar3 = *pbVar3 + cVar11;
  DAT_300047fa = DAT_300047fa + cVar6;
  *in_EAX = *in_EAX + bVar2;
  *pbVar8 = *pbVar8 | bVar2;
  *in_EAX = *in_EAX | bVar7;
  *pbVar3 = *pbVar3 | bVar2;
  *pbVar12 = *pbVar12 | bVar2;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  in_EAX[(int)pbVar8] = in_EAX[(int)pbVar8] | bVar2;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  *in_EAX = *in_EAX | bVar7;
  pbVar3 = in_EAX + 0x8080808;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *unaff_ESI = *unaff_ESI | (byte)pbVar3;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *pbVar3 = *pbVar3 | bVar7;
  *(byte *)(unaff_EDI + 8) = *(byte *)(unaff_EDI + 8) | (byte)pbVar3;
  if (*(int *)(pbVar8 + 8) != 8) {
    TSFixedArray_Int_SetCapacity(8);
    uVar1 = *(uint *)(pbVar8 + 8);
    if (uVar1 < 8) {
      iVar9 = uVar1 * 0xc;
      iVar10 = 8 - uVar1;
      do {
        puVar4 = (undefined4 *)(*(int *)(pbVar8 + 0xc) + iVar9);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
        }
        iVar9 = iVar9 + 0xc;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    pbVar8[8] = 8;
    pbVar8[9] = 0;
    pbVar8[10] = 0;
    pbVar8[0xb] = 0;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x10) != 0x30) {
    PtrVec_H_SetCapExact(0x30);
    *(undefined4 *)(iVar9 + 0x10) = 0x30;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x1c) != 0x7a) {
    PtrVec_H_SetCapExact(0x7a);
    *(undefined4 *)(iVar9 + 0x1c) = 0x7a;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x28) != 0xbc) {
    PtrVec_H_SetCapExact(0xbc);
    *(undefined4 *)(iVar9 + 0x28) = 0xbc;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x34) != 0x502) {
    PtrVec_H_SetCapExact(0x502);
    *(undefined4 *)(iVar9 + 0x34) = 0x502;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x40) != 0x1a) {
    PtrVec_H_SetCapExact(0x1a);
    *(undefined4 *)(iVar9 + 0x40) = 0x1a;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x4c) != 0x10) {
    PtrVec_H_SetCapExact(0x10);
    *(undefined4 *)(iVar9 + 0x4c) = 0x10;
  }
  iVar9 = *(int *)(pbVar8 + 0xc);
  if (*(int *)(iVar9 + 0x58) != 0x26) {
    PtrVec_H_SetCapExact(0x26);
    *(undefined4 *)(iVar9 + 0x58) = 0x26;
  }
  uVar5 = thunk_ServerLink_TruncTickOrTsc();
  *(undefined4 *)(pbVar8 + 0x10) = uVar5;
  return;
}

