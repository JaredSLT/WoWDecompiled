
void __fastcall PackNibblesIntoUshort(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int local_c;
  
  iVar4 = *param_1;
  if (iVar4 < 2) {
    local_c = param_1[1];
    if (local_c != 0) {
      pbVar3 = (byte *)(param_2 + 2);
      do {
        iVar1 = 0;
        pbVar2 = pbVar3;
        if (0 < iVar4) {
          do {
            *(ushort *)(param_4 + iVar1 * 2) =
                 (((ushort)(pbVar2[1] >> 4) << 4 | (ushort)(*pbVar2 >> 4)) << 4 |
                 (ushort)(pbVar2[-1] >> 4)) << 4 | (ushort)(pbVar2[-2] >> 4);
            iVar4 = *param_1;
            iVar1 = iVar1 + 1;
            pbVar2 = pbVar2 + 4;
          } while (iVar1 < iVar4);
        }
        pbVar3 = pbVar3 + param_3;
        param_4 = param_4 + param_5;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else {
    local_c = param_1[1];
    if (local_c != 0) {
      pbVar3 = (byte *)(param_2 + 7);
      do {
        iVar1 = 0;
        pbVar2 = pbVar3;
        if (0 < iVar4) {
          do {
            *(uint *)(param_4 + (iVar1 / 2) * 4) =
                 (((((pbVar2[-1] & 0xfffffff0 | (*pbVar2 & 0xfffffff0) << 4) << 4 |
                    pbVar2[-2] & 0xfffffff0) << 4 | pbVar2[-3] & 0xfffffff0) << 4 |
                  pbVar2[-4] & 0xfffffff0) << 4 | pbVar2[-5] & 0xfffffff0) << 4 |
                 pbVar2[-6] & 0xfffffff0 | (uint)(pbVar2[-7] >> 4);
            iVar4 = *param_1;
            iVar1 = iVar1 + 2;
            pbVar2 = pbVar2 + 8;
          } while (iVar1 < iVar4);
        }
        param_4 = param_4 + param_5;
        pbVar3 = pbVar3 + param_3;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
  }
  return;
}

