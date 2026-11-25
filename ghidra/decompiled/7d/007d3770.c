
int __fastcall FontName_IndexTokenInTable118(undefined4 *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  byte *pbVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  bool bVar11;
  byte local_50 [64];
  int local_10;
  int local_c;
  undefined4 *local_8;
  
  pbVar8 = (byte *)*param_1;
  local_8 = param_1;
  local_c = 0;
  for (; ((((bVar1 = *pbVar8, bVar1 == 0x20 || (bVar1 == 9)) || (bVar1 == 0x3a)) || (bVar1 == 0x3b))
         && (pbVar8 < param_2)); pbVar8 = pbVar8 + 1) {
  }
  *param_1 = pbVar8;
  while( true ) {
    if (DAT_00831710 < 2) {
      uVar3 = *(ushort *)(PTR_DAT_0083171c + (uint)*pbVar8 * 2) & 0x107;
    }
    else {
      uVar3 = Crt_IsCtypeMask(*pbVar8,0x107);
    }
    if ((((uVar3 == 0) && (*pbVar8 != 0x5f)) && (*pbVar8 != 0x2e)) || (param_2 <= pbVar8)) break;
    pbVar8 = pbVar8 + 1;
  }
  uVar3 = (int)pbVar8 - (int)*param_1;
  iVar2 = local_c;
  if ((0 < (int)uVar3) && ((int)uVar3 < 0x40)) {
    pbVar5 = (byte *)*param_1;
    pbVar9 = local_50;
    for (uVar7 = uVar3 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(undefined4 *)pbVar9 = *(undefined4 *)pbVar5;
      pbVar5 = pbVar5 + 4;
      pbVar9 = pbVar9 + 4;
    }
    for (uVar7 = uVar3 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *pbVar9 = *pbVar5;
      pbVar5 = pbVar5 + 1;
      pbVar9 = pbVar9 + 1;
    }
    local_50[uVar3] = 0;
    local_10 = *(int *)(param_3 + 0x114);
    iVar10 = 0;
    param_1 = local_8;
    iVar2 = local_c;
    if (0 < local_10) {
      puVar4 = *(undefined4 **)(param_3 + 0x118);
      do {
        pbVar5 = (byte *)*puVar4;
        if ((pbVar5 != (byte *)0x0) && (*pbVar5 == local_50[0])) {
          pbVar9 = local_50;
          do {
            bVar1 = *pbVar5;
            bVar11 = bVar1 < *pbVar9;
            if (bVar1 != *pbVar9) {
LAB_007d3874:
              iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
              goto LAB_007d3879;
            }
            if (bVar1 == 0) break;
            bVar1 = pbVar5[1];
            bVar11 = bVar1 < pbVar9[1];
            if (bVar1 != pbVar9[1]) goto LAB_007d3874;
            pbVar5 = pbVar5 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar1 != 0);
          iVar6 = 0;
LAB_007d3879:
          iVar2 = iVar10;
          if (iVar6 == 0) break;
        }
        iVar10 = iVar10 + 1;
        puVar4 = puVar4 + 1;
        if (local_10 <= iVar10) {
          *local_8 = pbVar8;
          return local_c;
        }
      } while( true );
    }
  }
  local_c = iVar2;
  *param_1 = pbVar8;
  return local_c;
}

