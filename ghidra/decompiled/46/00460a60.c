
void Sound_RegisterAmbienceCvars(void)

{
  CVar_find_or_insert(0,&DAT_008364a8,ParseFloat_Then_ClampStore87cefcApplyVol,7,0,0);
  CVar_find_or_insert(0,&DAT_0082e748,AtoiThen_Set_DAT_00836424,7,0,0);
  return;
}

