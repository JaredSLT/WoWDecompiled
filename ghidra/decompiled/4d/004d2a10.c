
void SkillLineInfo_StaticDtor(void)

{
  if ((DAT_00b73138 & 1) == 0) {
    DAT_00b73138 = DAT_00b73138 | 1;
    if (DAT_00b7318c != 0) {
      SMem3_FreeLockedAlways1(DAT_00b7318c,s__PAUSkillLineInfo___00849e54,0xfffffffe,0);
    }
  }
  return;
}

