
void __thiscall Blp_PalTo4444_DAT_0085c8c4(int param_1,ushort *param_2,byte *param_3,uint param_4)

{
  char cVar1;
  ushort *puVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  ushort auStack_208 [256];
  int local_8;
  
  local_8 = param_1;
  uVar5 = 0;
  pbVar4 = (byte *)(param_1 + 0x98);
  do {
    auStack_208[uVar5] =
         (ushort)(pbVar4[2] & 0xf0) * 0x10 + (ushort)(pbVar4[1] & 0xf0) + (ushort)(*pbVar4 >> 4);
    uVar5 = uVar5 + 1;
    pbVar4 = pbVar4 + 4;
    puVar2 = param_2;
    uVar3 = param_4;
  } while (uVar5 < 0x100);
  for (; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar2 = auStack_208[*param_3];
    param_3 = param_3 + 1;
    puVar2 = puVar2 + 1;
  }
  cVar1 = *(char *)(param_1 + 0xd);
  if (cVar1 == '\x01') {
    uVar5 = 1;
    for (; param_4 != 0; param_4 = param_4 - 1) {
      *param_2 = *param_2 | *(ushort *)(&DAT_0085c8c4 + (*param_3 & uVar5) * 2);
      uVar5 = uVar5 << 1;
      param_2 = param_2 + 1;
      if (0xff < uVar5) {
        uVar5 = 1;
        param_3 = param_3 + 1;
      }
    }
  }
  else if (cVar1 == '\x04') {
    uVar5 = 0;
    if (param_4 != 0) {
      do {
        if ((uVar5 & 1) == 0) {
          *param_2 = *param_2 | (ushort)*param_3 << 0xc;
        }
        else {
          *param_2 = *param_2 | (ushort)(*param_3 & 0xf0) << 8;
          param_3 = param_3 + 1;
        }
        param_2 = param_2 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < param_4);
      return;
    }
  }
  else if ((cVar1 == '\b') && (param_4 != 0)) {
    do {
      *param_2 = *param_2 | (*param_3 & 0xf0) << 8;
      param_3 = param_3 + 1;
      param_4 = param_4 - 1;
      param_2 = param_2 + 1;
    } while (param_4 != 0);
    return;
  }
  return;
}

