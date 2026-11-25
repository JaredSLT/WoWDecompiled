
int __fastcall HornerBlend4Vec3_StoreChordSumPerThird(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float10 extraout_ST0;
  
  iVar3 = *(uint *)(param_1 + 0xc) * -0x55555555;
  uVar4 = *(uint *)(param_1 + 0xc) / 3;
  uVar5 = 0;
  if (uVar4 != 0) {
    do {
      iVar2 = *(int *)(param_1 + 0x20);
      iVar1 = uVar5 * 4;
      iVar3 = HornerBlend4Vec3_SumChordTimes3_b05e58(uVar5);
      uVar5 = uVar5 + 1;
      *(float *)(iVar2 + iVar1) = (float)extraout_ST0;
    } while (uVar5 < uVar4);
  }
  return iVar3;
}

