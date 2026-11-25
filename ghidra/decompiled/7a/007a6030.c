
void __fastcall FmodSound_ApplyScale44UnlinkAndClearSign(int param_1)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (*(int *)(param_1 + 0x38) < 0) {
    FmodSound_ApplyScaledVolume(*(undefined4 *)(param_1 + 0x44));
    iVar2 = *(int *)(DAT_00cf55dc + param_1);
    piVar1 = (int *)(DAT_00cf55dc + param_1);
    if (iVar2 != 0) {
      uVar3 = piVar1[1];
      if (((uVar3 & 1) == 0) && (uVar3 != 0)) {
        piVar4 = (int *)((int)piVar1 + (uVar3 - *(int *)(iVar2 + 4)));
      }
      else {
        piVar4 = (int *)(uVar3 & 0xfffffffe);
      }
      *piVar4 = iVar2;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
    }
    *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) & 0x7fffffff;
  }
  return;
}

