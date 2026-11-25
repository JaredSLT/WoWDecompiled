
void __thiscall Blp_PalTo1555_Field0d(int param_1,ushort *param_2,byte *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  ushort local_20c [256];
  ushort *local_c;
  int local_8;
  
  uVar3 = 0;
  local_8 = param_1;
  local_c = param_2;
  uVar4 = 0;
  pbVar6 = (byte *)(param_1 + 0x99);
  do {
    uVar5 = uVar4 + 1;
    local_20c[uVar4] =
         (ushort)(pbVar6[-1] >> 3) +
         ((ushort)(pbVar6[1] & 0xf8) * 0x20 + (ushort)(*pbVar6 & 0xf8)) * 4;
    uVar4 = uVar5;
    pbVar6 = pbVar6 + 4;
    iVar2 = param_4;
  } while (uVar5 < 0x100);
  for (; iVar2 != 0; iVar2 = iVar2 + -1) {
    *local_c = local_20c[*param_3];
    param_3 = param_3 + 1;
    local_c = local_c + 1;
  }
  cVar1 = *(char *)(param_1 + 0xd);
  if (cVar1 == '\x01') {
    for (; param_4 != 0; param_4 = param_4 + -1) {
      *param_2 = *param_2 |
                 (ushort)((1 << ((byte)uVar3 & 0x1f) &
                          CONCAT22((short)(uVar3 >> 0x10),(ushort)*param_3)) <<
                         (0xf - (byte)uVar3 & 0x1f));
      uVar3 = uVar3 + 1;
      if (7 < uVar3) {
        uVar3 = 0;
        param_3 = param_3 + 1;
      }
      param_2 = param_2 + 1;
    }
  }
  else if (cVar1 == '\x04') {
    if (param_4 != 0) {
      do {
        if (uVar3 == 0) {
          *param_2 = *param_2 | (*param_3 & 0xfff8) << 0xc;
          uVar3 = (uint)*(byte *)(param_1 + 0xd);
        }
        else {
          uVar3 = 0;
          *param_2 = *param_2 | (ushort)(*param_3 & 0x80) << 8;
          param_3 = param_3 + 1;
        }
        param_2 = param_2 + 1;
        param_4 = param_4 + -1;
      } while (param_4 != 0);
      return;
    }
  }
  else if ((cVar1 == '\b') && (param_4 != 0)) {
    do {
      *param_2 = *param_2 | (*param_3 & 0x80) << 8;
      param_3 = param_3 + 1;
      param_4 = param_4 + -1;
      param_2 = param_2 + 1;
    } while (param_4 != 0);
    return;
  }
  return;
}

