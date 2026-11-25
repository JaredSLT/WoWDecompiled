
int __thiscall CGxDevice_WriteNibbleTris(int param_1,uint param_2)

{
  bool bVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  short *psVar5;
  uint uVar6;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
  psVar3 = (short *)CGxDevice_CallVfuncA8();
  bVar1 = false;
  local_10 = 0;
  local_14 = 0;
  psVar5 = psVar3;
  do {
    iVar4 = local_14 * 9;
    local_8 = iVar4 + 9;
    uVar6 = 0;
    local_c = iVar4 + 10;
    do {
      if ((*(byte *)(*(int *)(param_1 + 0x10) + local_14 * 8 + uVar6) & 0xf) == param_2) {
        sVar2 = (short)iVar4;
        if (!bVar1) {
          *psVar5 = sVar2;
          psVar5[1] = sVar2;
          psVar5[2] = (short)local_8;
          bVar1 = true;
          psVar5 = psVar5 + 3;
        }
        *psVar5 = sVar2 + 1;
        psVar5[1] = (short)local_c;
        psVar5 = psVar5 + 2;
        local_10 = local_c;
      }
      else if (bVar1) {
        *psVar5 = (short)local_10;
        psVar5 = psVar5 + 1;
        bVar1 = false;
      }
      uVar6 = uVar6 + 1;
      iVar4 = iVar4 + 1;
      local_8 = local_8 + 1;
      local_c = local_c + 1;
    } while (uVar6 < 8);
    if (bVar1) {
      *psVar5 = (short)local_10;
      psVar5 = psVar5 + 1;
      bVar1 = false;
    }
    local_14 = local_14 + 1;
  } while (local_14 < 8);
  CGxDevice_VtableAcThenSetByte1c();
  return (int)psVar5 - (int)psVar3 >> 1;
}

