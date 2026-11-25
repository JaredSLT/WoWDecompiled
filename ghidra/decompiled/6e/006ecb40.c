
void __fastcall SpellEffectCameraShakes_PlayThree(int param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((-1 < param_1) && (param_1 <= DAT_00c0d818)) &&
     (piVar1 = *(int **)(DAT_00c0d814 + param_1 * 4), piVar1 != (int *)0x0)) {
    iVar2 = 3;
    do {
      piVar1 = piVar1 + 1;
      iVar3 = *piVar1;
      if (iVar3 != 0) {
        uVar4 = param_2;
        WorldFrame_GetCamera(iVar3,param_2);
        CameraShake_PushIndexedRow(iVar3,uVar4);
      }
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}

