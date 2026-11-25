
void __thiscall Blp_OrdDither4444_DAT_0085c8f0(int param_1,ushort *param_2,ushort *param_3,uint param_4,uint param_5)

{
  byte *pbVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint local_8;
  
  pbVar5 = (byte *)param_3;
  param_3 = param_2;
  local_8 = 0;
  if (param_5 != 0) {
    do {
      uVar8 = 0;
      if (param_4 != 0) {
        do {
          pbVar1 = (byte *)(param_1 + 0x98 + (uint)pbVar5[uVar8] * 4);
          iVar3 = (&DAT_0085c8f0)[(local_8 & 3) + (uVar8 & 3) * 4];
          uVar4 = (uint)pbVar1[2] + iVar3 >> 4;
          uVar6 = (uint)pbVar1[1] + iVar3 >> 4;
          uVar7 = (uint)*pbVar1 + iVar3 >> 4;
          param_3[uVar8] =
               ((short)uVar4 - (ushort)(0xf < uVar4)) * 0x100 |
               ((short)uVar6 - (ushort)(0xf < uVar6)) * 0x10 | (short)uVar7 - (ushort)(0xf < uVar7);
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_4);
      }
      param_3 = param_3 + param_4;
      pbVar5 = pbVar5 + param_4;
      local_8 = local_8 + 1;
    } while (local_8 < param_5);
  }
  param_4 = param_4 * param_5;
  cVar2 = *(char *)(param_1 + 0xd);
  if (cVar2 == '\x01') {
    uVar8 = 1;
    for (; param_4 != 0; param_4 = param_4 - 1) {
      *param_2 = *param_2 | *(ushort *)(&DAT_0085c8c4 + (*pbVar5 & uVar8) * 2);
      uVar8 = uVar8 << 1;
      param_2 = param_2 + 1;
      if (0xff < uVar8) {
        uVar8 = 1;
        pbVar5 = pbVar5 + 1;
      }
    }
  }
  else if (cVar2 == '\x04') {
    uVar8 = 0;
    if (param_4 != 0) {
      do {
        if ((uVar8 & 1) == 0) {
          *param_2 = *param_2 | (ushort)*pbVar5 << 0xc;
        }
        else {
          *param_2 = *param_2 | (ushort)(*pbVar5 & 0xf0) << 8;
          pbVar5 = pbVar5 + 1;
        }
        param_2 = param_2 + 1;
        uVar8 = uVar8 + 1;
      } while (uVar8 < param_4);
      return;
    }
  }
  else if ((cVar2 == '\b') && (param_4 != 0)) {
    do {
      *param_2 = *param_2 | (*pbVar5 & 0xf0) << 8;
      pbVar5 = pbVar5 + 1;
      param_4 = param_4 - 1;
      param_2 = param_2 + 1;
    } while (param_4 != 0);
    return;
  }
  return;
}

