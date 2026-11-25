
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __fastcall
Collide_MinQuotientOrClip(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,float *param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  float local_8;
  
  local_8 = *param_5;
  uVar3 = 0;
  bVar1 = true;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      fVar4 = (float10)PlaneQuotient_NumeratorIfDenomTiny(param_2);
      if (fVar4 < (float10)local_8) {
        if (fVar4 <= (float10)DAT_007ffd74) {
          local_8 = 0.0;
        }
        else {
          local_8 = (float)fVar4;
        }
      }
      if ((float10)_DAT_0080dff4 < fVar4) {
        bVar1 = false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xf0));
    if (!bVar1) goto LAB_00632944;
  }
  iVar2 = Collide_ClipPolyExceptIndex(param_4,param_1);
  if (iVar2 == 0) {
    return 0;
  }
  uVar3 = 0;
  if (*(int *)(param_1 + 0xf0) != 0) {
    do {
      fVar4 = (float10)PlaneQuotient_NumeratorIfDenomTiny(param_2);
      if ((float10)_DAT_007ff9c8 < fVar4) {
        bVar1 = false;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)(param_1 + 0xf0));
  }
  if (bVar1) {
    return 0;
  }
LAB_00632944:
  if (local_8 < *param_5) {
    *param_5 = local_8;
    return 1;
  }
  return 0;
}

