
void __thiscall Collide_EnqueueTriUnlessSharedOutcode(undefined4 *param_1,ushort param_2)

{
  byte *pbVar1;
  uint *puVar2;
  char cVar3;
  uint uVar4;
  
  uVar4 = (uint)param_2;
  if ((*(byte *)(param_1 + 5) & *(byte *)(param_1[1] + uVar4 * 2)) == 0) {
    if (DAT_00ce26e0 < 0x2000) {
      *(ushort *)(&DAT_00ce26e8 + DAT_00ce26e0 * 2) = param_2;
      DAT_00ce26e0 = DAT_00ce26e0 + 1;
      pbVar1 = (byte *)(param_1[1] + uVar4 * 2);
      *pbVar1 = *pbVar1 | 0x80;
      cVar3 = Collide_ThreePointsShareOutcode(param_1[2] + (uint)*(ushort *)(param_1[3] + 2 + uVar4 * 6) * 0xc,
                           param_1[2] + (uint)*(ushort *)(param_1[3] + 4 + uVar4 * 6) * 0xc);
      if (cVar3 == '\0') {
        (&DAT_00cde648)[DAT_00ce66fc] = param_2;
        DAT_00ce66fc = DAT_00ce66fc + 1;
      }
    }
    else {
      puVar2 = (uint *)*param_1;
      if (puVar2 != (uint *)0x0) {
        *puVar2 = *puVar2 | 1;
        return;
      }
    }
  }
  return;
}

