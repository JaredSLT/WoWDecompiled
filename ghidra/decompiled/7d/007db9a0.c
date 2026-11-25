
uint __fastcall
Raster_FillProfileLineOrErr62(undefined4 *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6,
            int param_7)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  int local_8;
  
  uVar1 = param_4 - param_2;
  iVar5 = param_5 - param_3;
  if (((0 < iVar5) && ((int)param_6 <= (int)param_5)) && ((int)param_3 <= param_7)) {
    if ((int)param_3 < (int)param_6) {
      local_8 = FT_MulDivRoundSat(iVar5);
      local_8 = param_2 + local_8;
      bVar3 = (byte)*param_1;
      param_3 = (int)param_6 >> (bVar3 & 0x1f);
      param_6 = 0;
    }
    else {
      bVar3 = (byte)*param_1;
      param_6 = param_1[1] - 1 & param_3;
      param_3 = (int)param_3 >> (bVar3 & 0x1f);
      local_8 = param_2;
    }
    if (param_7 < (int)param_5) {
      param_7 = param_7 >> (bVar3 & 0x1f);
      param_5 = 0;
    }
    else {
      param_7 = (int)param_5 >> (bVar3 & 0x1f);
      param_5 = param_1[1] - 1 & param_5;
    }
    if ((int)param_6 < 1) {
      if (*(char *)((int)param_1 + 0x5b) != '\0') {
        param_1[0xb] = param_1[0xb] + -4;
        *(undefined1 *)((int)param_1 + 0x5b) = 0;
      }
    }
    else {
      if (param_3 == param_7) goto LAB_007dbb1c;
      local_8 = local_8 + (int)((param_1[1] - param_6) * uVar1) / iVar5;
      param_3 = param_3 + 1;
    }
    *(bool *)((int)param_1 + 0x5b) = param_5 == 0;
    if (*(char *)((int)param_1 + 0x5a) != '\0') {
      *(uint *)(param_1[0x17] + 0x14) = param_3;
      *(undefined1 *)((int)param_1 + 0x5a) = 0;
    }
    param_3 = (param_7 - param_3) + 1;
    if ((uint)param_1[10] <= param_1[0xb] + param_3 * 4) {
      param_1[0xc] = 0x62;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    param_7 = param_1[1] * uVar1;
    if ((int)uVar1 < 1) {
      param_4 = -1;
      iVar2 = -param_7;
    }
    else {
      param_4 = 1;
      iVar2 = param_7;
    }
    param_7 = param_7 / iVar5;
    piVar4 = (int *)param_1[0xb];
    uVar1 = -iVar5;
    if (0 < (int)param_3) {
      do {
        *piVar4 = local_8;
        local_8 = local_8 + param_7;
        piVar4 = piVar4 + 1;
        uVar1 = uVar1 + iVar2 % iVar5;
        if (-1 < (int)uVar1) {
          uVar1 = uVar1 - iVar5;
          local_8 = local_8 + param_4;
        }
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    param_1[0xb] = piVar4;
  }
LAB_007dbb1c:
  return uVar1 & 0xffffff00;
}

