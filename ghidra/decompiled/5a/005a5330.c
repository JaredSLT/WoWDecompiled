
void __fastcall Code_558bec83(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  int local_c;
  
  iVar1 = *param_1;
  if (iVar1 < 2) {
    local_c = param_1[1];
    if (local_c != 0) {
      pbVar2 = (byte *)(param_2 + 2);
      do {
        iVar4 = 0;
        pbVar3 = pbVar2;
        if (0 < iVar1) {
          do {
            *(ushort *)(param_4 + iVar4 * 2) =
                 ((ushort)(*pbVar3 >> 3) << 6 | (ushort)(pbVar3[-1] >> 2)) << 5 |
                 (ushort)(pbVar3[-2] >> 3);
            iVar1 = *param_1;
            iVar4 = iVar4 + 1;
            pbVar3 = pbVar3 + 4;
          } while (iVar4 < iVar1);
        }
        pbVar2 = pbVar2 + param_3;
        param_4 = param_4 + param_5;
        local_c = local_c + -1;
      } while (local_c != 0);
    }
  }
  else {
    local_c = param_1[1];
    if (local_c != 0) {
      param_2 = param_2 + 7;
      do {
        iVar5 = 0;
        iVar4 = param_2;
        if (0 < iVar1) {
          do {
            *(uint *)(param_4 + (iVar5 / 2) * 4) =
                 (((((*(byte *)(iVar4 + -1) & 0xfffffff8) << 5 | *(byte *)(iVar4 + -2) & 0xfffffffc)
                    << 6 | *(byte *)(iVar4 + -3) & 0xfffffff8) << 5 |
                  *(byte *)(iVar4 + -5) & 0xfffffff8) << 5 | *(byte *)(iVar4 + -6) & 0xfffffffc) <<
                 3 | (uint)(*(byte *)(iVar4 + -7) >> 3);
            iVar1 = *param_1;
            iVar5 = iVar5 + 2;
            iVar4 = iVar4 + 8;
          } while (iVar5 < iVar1);
        }
        param_4 = param_4 + param_5;
        param_2 = param_2 + param_3;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
  }
  return;
}

