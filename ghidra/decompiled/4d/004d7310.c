
void TrainerSkillLineInfo_AtexitFree(void)

{
  if ((DAT_00b7377c & 1) == 0) {
    DAT_00b7377c = DAT_00b7377c | 1;
    if (DAT_00b739c0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b739c0,s__PAUTrainerSkillLineInfo___0084a810,0xfffffffe,0);
    }
  }
  return;
}

