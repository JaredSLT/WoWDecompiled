
void SThread_AtexitFree(void)

{
  if (DAT_00883ed4 != 0) {
    SMem3_FreeLockedAlways1(DAT_00883ed4,s__PAVSThread___00832ccc,0xfffffffe,0);
  }
  return;
}

