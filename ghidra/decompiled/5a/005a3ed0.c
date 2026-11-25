
undefined4 __thiscall Tga_DecodeRle(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  iVar8 = (uint)*(ushort *)(param_1 + 0x16) * (uint)*(ushort *)(param_1 + 0x14);
  uVar2 = (int)(*(byte *)(param_1 + 0x18) + 7) >> 3;
  pbVar7 = param_3;
  do {
    if (iVar8 == 0) {
      *(char *)(param_1 + 10) = *(char *)(param_1 + 10) + -8;
      return 1;
    }
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    if ((char)bVar1 < '\0') {
      iVar3 = (bVar1 & 0x7f) + 1;
      for (iVar5 = iVar3; uVar4 = uVar2, iVar5 != 0; iVar5 = iVar5 + -1) {
        pbVar9 = param_2;
        pbVar10 = pbVar7;
        for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
          *(undefined4 *)pbVar10 = *(undefined4 *)pbVar9;
          pbVar9 = pbVar9 + 4;
          pbVar10 = pbVar10 + 4;
        }
        for (uVar4 = uVar2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pbVar10 = *pbVar9;
          pbVar9 = pbVar9 + 1;
          pbVar10 = pbVar10 + 1;
        }
        pbVar7 = pbVar7 + uVar2;
        param_3 = pbVar7;
      }
    }
    else {
      iVar3 = bVar1 + 1;
      uVar4 = iVar3 * uVar2;
      pbVar9 = param_2;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pbVar7 = *(undefined4 *)pbVar9;
        pbVar9 = pbVar9 + 4;
        pbVar7 = pbVar7 + 4;
      }
      for (uVar6 = uVar4 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
        *pbVar7 = *pbVar9;
        pbVar9 = pbVar9 + 1;
        pbVar7 = pbVar7 + 1;
      }
      pbVar7 = param_3 + uVar4;
      param_3 = pbVar7;
    }
    param_2 = param_2 + uVar4;
    iVar8 = iVar8 - iVar3;
  } while (-1 < iVar8);
  SErr_SetCachedError(0xf7200077);
  return 0;
}

