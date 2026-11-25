
void CharCreate_AtexitFreeChrClasses(void)

{
  if ((DAT_00b42024 & 1) == 0) {
    DAT_00b42024 = DAT_00b42024 | 1;
    if (DAT_00b42078 != 0) {
      CharComponent_ReleaseModelThenChunk();
      DAT_00b42078 = 0;
    }
    if (DAT_00b42084 != 0) {
      SMem3_FreeLockedAlways1(DAT_00b42084,s__PBVChrClassesRec___008383d0,0xfffffffe,0);
    }
  }
  return;
}

