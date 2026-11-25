
/* WMO liquid index strip. Nibble 0xf, or bit 7 while 0x00ce269c is 0, ends the run. A live cell is two triangles. */
void AppendIndexRuns_Mask11c_CountIntoParam4(int param_1,short *param_2,int param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  short *psVar3;
  uint uVar4;
  short sVar5;
  int iVar6;
  int local_1c;
  int local_18;
  int local_14;
  byte *local_10;
  int local_c;
  int local_8;
  
  uVar2 = DAT_00ce269c;
  local_10 = *(byte **)(param_1 + 0x11c);
  bVar1 = false;
  local_14 = 0;
  local_1c = 0;
  psVar3 = param_2;
  if (0 < *(int *)(param_1 + 0x104)) {
    do {
      local_18 = 0;
      iVar6 = (uint)*(ushort *)(param_1 + 0xf8) * local_1c + param_3;
      local_8 = (uint)*(ushort *)(param_1 + 0xf8) + iVar6;
      local_c = local_8;
      if (0 < *(int *)(param_1 + 0x100)) {
        do {
          local_c = local_c + 1;
          uVar4 = (uint)((*local_10 & 0xf) != 0xf);
          if (uVar4 == 0) {
LAB_006b625f:
            if (bVar1) {
              *psVar3 = (short)local_14;
              psVar3 = psVar3 + 1;
              bVar1 = false;
            }
          }
          else {
            if ((char)*local_10 < '\0') {
              uVar4 = uVar2;
            }
            if (uVar4 == 0) goto LAB_006b625f;
            sVar5 = (short)iVar6;
            if (!bVar1) {
              *psVar3 = sVar5;
              psVar3[1] = sVar5;
              psVar3[2] = (short)local_8;
              bVar1 = true;
              psVar3 = psVar3 + 3;
            }
            *psVar3 = sVar5 + 1;
            psVar3[1] = (short)local_c;
            psVar3 = psVar3 + 2;
            local_14 = local_c;
          }
          iVar6 = iVar6 + 1;
          local_8 = local_8 + 1;
          local_18 = local_18 + 1;
          local_10 = local_10 + 1;
        } while (local_18 < *(int *)(param_1 + 0x100));
      }
      if (bVar1) {
        *psVar3 = (short)local_14;
        psVar3 = psVar3 + 1;
        bVar1 = false;
      }
      local_1c = local_1c + 1;
    } while (local_1c < *(int *)(param_1 + 0x104));
  }
  *param_4 = *param_4 + ((int)psVar3 - (int)param_2 >> 1);
  return;
}

