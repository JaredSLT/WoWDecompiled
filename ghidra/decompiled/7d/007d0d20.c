
int __fastcall Sbit_CopyStrikeBits(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  bool bVar9;
  
  iVar2 = *(int *)(param_2 + 0x2c);
  if (iVar2 == 0) {
    return 6;
  }
  if (param_3 == 0) {
    param_3 = (uint)*(byte *)(iVar2 + 0x6e) - (uint)*(byte *)(iVar2 + 0x6c);
  }
  else {
    param_3 = param_3 + -1;
  }
  bVar9 = *(short *)(iVar2 + 8) == 0x300;
  param_3 = ((uint)bVar9 * 2 + 4) * param_3;
  puVar1 = (uint *)(param_3 + 0x78 + *(int *)(iVar2 + 0x98));
  *(uint *)(param_1 + 0x50) =
       (int)(short)((ushort)*(byte *)(param_3 + 0x77 + *(int *)(iVar2 + 0x98)) << 8) |
       (uint)*(byte *)((int)puVar1 + -2);
  if (bVar9) {
    uVar6 = *puVar1;
  }
  else {
    uVar6 = (uint)(ushort)*puVar1;
  }
  puVar8 = (undefined1 *)(*(int *)(iVar2 + 0x98) + uVar6);
  param_3 = *(int *)(param_1 + 0x50) + 7 >> 3;
  *(int *)(param_1 + 0x54) = param_3;
  *(uint *)(param_1 + 0x4c) = (uint)*(ushort *)(iVar2 + 100);
  *(undefined1 *)(param_1 + 0x5e) = 1;
  iVar3 = FT_Mem_AllocZero(param_1 + 0x58);
  if (iVar3 == 0) {
    puVar4 = *(undefined1 **)(param_1 + 0x58);
    if (0 < param_3) {
      do {
        puVar7 = puVar8 + *(int *)(param_1 + 0x4c);
        puVar5 = puVar4;
        for (; puVar8 < puVar7; puVar8 = puVar8 + 1) {
          *puVar5 = *puVar8;
          puVar5 = puVar5 + *(int *)(param_1 + 0x54);
        }
        puVar4 = puVar4 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    *(uint *)(param_1 + 0x68) = (uint)*(ushort *)(iVar2 + 0x54);
    *(undefined4 *)(param_1 + 0x48) = 0x62697473;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x50) << 6;
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x68) << 6;
    *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x50) << 0x10;
  }
  return iVar3;
}

