
void __thiscall Blp_OrdDither1555_DAT_0085c930(int param_1,ushort *param_2,ushort *param_3,uint param_4,uint param_5)

{
  byte *pbVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  uint local_c;
  
  pbVar6 = (byte *)param_3;
  param_3 = param_2;
  local_c = 0;
  if (param_5 != 0) {
    do {
      uVar8 = 0;
      if (param_4 != 0) {
        do {
          pbVar1 = (byte *)(param_1 + 0x98 + (uint)pbVar6[uVar8] * 4);
          iVar4 = (&DAT_0085c930)[(local_c & 3) + (uVar8 & 3) * 4];
          uVar3 = (uint)pbVar1[2] + iVar4 >> 3;
          uVar5 = (uint)pbVar1[1] + iVar4 >> 3;
          uVar7 = (uint)*pbVar1 + iVar4 >> 3;
          param_3[uVar8] =
               ((short)uVar3 - (ushort)(0x1f < uVar3)) * 0x400 |
               ((short)uVar5 - (ushort)(0x1f < uVar5)) * 0x20 |
               (short)uVar7 - (ushort)(0x1f < uVar7);
          uVar8 = uVar8 + 1;
        } while (uVar8 < param_4);
      }
      param_3 = param_3 + param_4;
      pbVar6 = pbVar6 + param_4;
      local_c = local_c + 1;
    } while (local_c < param_5);
  }
  cVar2 = *(char *)(param_1 + 0xd);
  iVar4 = param_4 * param_5;
  uVar8 = 0;
  if (cVar2 == '\x01') {
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_2 = *param_2 |
                 (ushort)((1 << ((byte)uVar8 & 0x1f) &
                          CONCAT22((short)(uVar8 >> 0x10),(ushort)*pbVar6)) <<
                         (0xf - (byte)uVar8 & 0x1f));
      uVar8 = uVar8 + 1;
      if (7 < uVar8) {
        uVar8 = 0;
        pbVar6 = pbVar6 + 1;
      }
      param_2 = param_2 + 1;
    }
  }
  else if (cVar2 == '\x04') {
    if (iVar4 != 0) {
      do {
        if (uVar8 == 0) {
          *param_2 = *param_2 | (*pbVar6 & 0xfff8) << 0xc;
          uVar8 = (uint)*(byte *)(param_1 + 0xd);
        }
        else {
          *param_2 = *param_2 | (*pbVar6 & 0x80) << 8;
          uVar8 = 0;
          pbVar6 = pbVar6 + 1;
        }
        param_2 = param_2 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
    }
  }
  else if ((cVar2 == '\b') && (iVar4 != 0)) {
    do {
      *param_2 = *param_2 | (*pbVar6 & 0x80) << 8;
      pbVar6 = pbVar6 + 1;
      iVar4 = iVar4 + -1;
      param_2 = param_2 + 1;
    } while (iVar4 != 0);
    return;
  }
  return;
}

