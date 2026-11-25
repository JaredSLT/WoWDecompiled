
uint __fastcall RangeMap_field24_or0(int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  uint uVar3;
  ushort *puVar4;
  
  puVar4 = *(ushort **)(param_1 + 0x24);
  uVar3 = (uint)(*(ushort *)(param_1 + 0x10) >> 1);
  if ((uint)*puVar4 - (uint)puVar4[1] <= param_2 - puVar4[1]) {
    puVar4 = *(ushort **)(param_1 + 0x18);
    puVar1 = puVar4 + uVar3 * 4;
    while( true ) {
      if (puVar1 <= puVar4) {
        return 0;
      }
      if ((param_2 <= *puVar4) && (puVar4[1] <= param_2)) break;
      puVar4 = puVar4 + 4;
    }
  }
  *(ushort **)(param_1 + 0x24) = puVar4;
  if (puVar4[3] != 0) {
    param_2 = (((((int)puVar4 - *(int *)(param_1 + 0x18) >> 3) - (uint)puVar4[1]) +
               (uint)(puVar4[3] >> 1)) - uVar3) + param_2;
    if ((param_2 < *(ushort *)(param_1 + 0x20)) &&
       (sVar2 = *(short *)(*(int *)(param_1 + 0x1c) + param_2 * 2), sVar2 != 0)) {
      return (uint)(ushort)(puVar4[2] + sVar2);
    }
    return 0;
  }
  return (int)(short)puVar4[2] + param_2 & 0xffff;
}

