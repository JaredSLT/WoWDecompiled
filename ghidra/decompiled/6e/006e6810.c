
undefined1 __fastcall Spell_C_CheckGroundPointInRange(float *param_1,char param_2)

{
  char cVar1;
  int *piVar2;
  float *pfVar3;
  undefined1 local_1c [12];
  float local_10;
  float local_c;
  float local_8;
  
  cVar1 = Spell_C_TargetMaskHas0x60();
  if (cVar1 == '\0') {
    return 0;
  }
  piVar2 = (int *)TheTypedLookup(DAT_00ceac50,DAT_00ceac54,0xb87);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  if (param_2 == '\0') {
    return 1;
  }
  pfVar3 = (float *)(**(code **)(*piVar2 + 0x14))(local_1c);
  local_10 = (pfVar3[1] - param_1[1]) * (pfVar3[1] - param_1[1]) +
             (pfVar3[2] - param_1[2]) * (pfVar3[2] - param_1[2]) +
             (*pfVar3 - *param_1) * (*pfVar3 - *param_1);
  Spell_C_GetMinMaxRange(&local_8,&local_c,0);
  if ((local_8 * local_8 < local_10 != (local_8 * local_8 == local_10)) &&
     (local_10 <= local_c * local_c)) {
    return 1;
  }
  return 0;
}

