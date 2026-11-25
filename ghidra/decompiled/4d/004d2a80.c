
void SkillTypeInfo_StaticDtor(void)

{
  if ((DAT_00b73138 & 2) == 0) {
    DAT_00b73138 = DAT_00b73138 | 2;
    if (DAT_00b73170 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b73170,s__PAUSkillTypeInfo___00849e70,0xfffffffe,0);
    }
  }
  return;
}

