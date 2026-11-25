
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-view.md: introduced as the function */

float10 __fastcall DayPhase(int param_1)

{
  int iVar1;
  float10 fVar2;
  
  iVar1 = thunk_ServerLink_TruncTickOrTsc();
  fVar2 = (float10)(uint)(iVar1 - *(int *)(param_1 + 0x38)) * (float10)_DAT_00801360 *
          (float10)*(float *)(param_1 + 0x2c) + (float10)*(float *)(param_1 + 0x3c);
  if ((float10)_DAT_0080e460 < fVar2) {
    do {
      fVar2 = fVar2 - (float10)_DAT_0080e460;
    } while ((float10)_DAT_0080e460 < fVar2);
  }
  return fVar2 * (float10)_DAT_00804480;
}

