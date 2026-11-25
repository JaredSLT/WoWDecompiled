
uint __fastcall
CompareBytesWithWordTableDecCount(int param_1,int param_2,uint param_3,int param_4,uint param_5,int *param_6)

{
  byte bVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  iVar5 = param_3;
  if (*(byte *)(param_2 + param_3) != *(byte *)(param_1 + param_3)) {
    return (uint)(*(byte *)(param_2 + param_3) < *(byte *)(param_1 + param_3));
  }
  bVar1 = *(byte *)(param_2 + 1 + param_3);
  bVar2 = *(byte *)(param_1 + 1 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 2 + param_3);
  bVar2 = *(byte *)(param_1 + 2 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 3 + param_3);
  bVar2 = *(byte *)(param_1 + 3 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 4 + param_3);
  bVar2 = *(byte *)(param_1 + 4 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 5 + param_3);
  bVar2 = *(byte *)(param_1 + 5 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 6 + param_3);
  bVar2 = *(byte *)(param_1 + 6 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 7 + param_3);
  bVar2 = *(byte *)(param_1 + 7 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 8 + param_3);
  bVar2 = *(byte *)(param_1 + 8 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 9 + param_3);
  bVar2 = *(byte *)(param_1 + 9 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 10 + param_3);
  bVar2 = *(byte *)(param_1 + 10 + param_3);
  if (bVar1 != bVar2) {
    return (uint)(bVar1 < bVar2);
  }
  bVar1 = *(byte *)(param_2 + 0xb + param_3);
  bVar2 = *(byte *)(param_1 + 0xb + param_3);
  bVar8 = bVar1 < bVar2;
  if (bVar1 == bVar2) {
    param_3 = param_5 + 8;
    uVar7 = param_1 + 0xc;
    uVar6 = param_2 + 0xc;
    while ((bVar8 = *(byte *)(uVar6 + iVar5) < *(byte *)(uVar7 + iVar5),
           *(byte *)(uVar6 + iVar5) == *(byte *)(uVar7 + iVar5) &&
           (uVar3 = *(ushort *)(param_4 + uVar7 * 2), uVar4 = *(ushort *)(param_4 + uVar6 * 2),
           bVar8 = uVar4 < uVar3, uVar4 == uVar3))) {
      bVar1 = *(byte *)(uVar7 + 1 + iVar5);
      bVar2 = *(byte *)(uVar6 + 1 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 1) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 1) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      bVar1 = *(byte *)(uVar7 + 2 + iVar5);
      bVar2 = *(byte *)(uVar6 + 2 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 2) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 2) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      bVar1 = *(byte *)(uVar7 + 3 + iVar5);
      bVar2 = *(byte *)(uVar6 + 3 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 3) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 3) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      bVar1 = *(byte *)(uVar7 + 4 + iVar5);
      bVar2 = *(byte *)(uVar6 + 4 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 4) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 4) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      bVar1 = *(byte *)(uVar7 + 5 + iVar5);
      bVar2 = *(byte *)(uVar6 + 5 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 5) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 5) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      bVar1 = *(byte *)(uVar7 + 6 + iVar5);
      bVar2 = *(byte *)(uVar6 + 6 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 6) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 6) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      bVar1 = *(byte *)(uVar7 + 7 + iVar5);
      bVar2 = *(byte *)(uVar6 + 7 + iVar5);
      bVar8 = bVar2 < bVar1;
      if ((bVar2 != bVar1) ||
         (uVar3 = *(ushort *)(param_4 + (uVar7 + 7) * 2),
         uVar4 = *(ushort *)(param_4 + (uVar6 + 7) * 2), bVar8 = uVar4 < uVar3, uVar4 != uVar3))
      break;
      uVar7 = uVar7 + 8;
      uVar6 = uVar6 + 8;
      if (param_5 <= uVar7) {
        uVar7 = uVar7 - param_5;
      }
      if (param_5 <= uVar6) {
        uVar6 = uVar6 - param_5;
      }
      param_3 = param_3 - 8;
      *param_6 = *param_6 + -1;
      if ((int)param_3 < 0) {
        return param_3 & 0xffffff00;
      }
    }
  }
  return (uint)bVar8;
}

