
void __fastcall HornerBlend4Vec3_StoreKeyDeltaUntilMinus3(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  float10 fVar5;
  
  iVar2 = *(int *)(param_1 + 0xc);
  uVar4 = 0;
  if (iVar2 != 3) {
    do {
      iVar3 = *(int *)(param_1 + 0x20);
      iVar1 = uVar4 * 4;
      fVar5 = (float10)HornerBlend4Vec3_KeyDeltaLenOrSum_b05e10(uVar4);
      uVar4 = uVar4 + 1;
      *(float *)(iVar3 + iVar1) = (float)fVar5;
    } while (uVar4 < iVar2 - 3U);
  }
  return;
}

