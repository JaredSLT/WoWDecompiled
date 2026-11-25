
short __fastcall ShortMap_fields10_14_18_or0(int param_1,uint param_2)

{
  ushort *puVar1;
  short sVar2;
  short sVar3;
  uint uVar4;
  uint uVar5;
  
  sVar3 = 0;
  uVar5 = param_2 & 0xff;
  if (param_2 >> 8 == 0) {
    if (*(short *)(*(int *)(param_1 + 0x10) + uVar5 * 2) == 0) {
      return *(short *)(*(int *)(param_1 + 0x18) + uVar5 * 2);
    }
  }
  else {
    uVar4 = (uint)*(ushort *)(*(int *)(param_1 + 0x10) + (param_2 >> 8 & 0xff) * 2);
    if (uVar4 != 0) {
      puVar1 = (ushort *)(*(int *)(param_1 + 0x14) + uVar4 * 8);
      if (((uVar5 - *puVar1 < (uint)puVar1[1]) &&
          (uVar5 = (uint)(puVar1[3] >> 1) + (uVar5 - *puVar1), uVar5 < *(ushort *)(param_1 + 0x1c)))
         && (sVar2 = *(short *)(*(int *)(param_1 + 0x18) + uVar5 * 2), sVar3 = 0, sVar2 != 0)) {
        sVar3 = puVar1[2] + sVar2;
      }
    }
  }
  return sVar3;
}

