
void PetitionSignerInfo_FreeStorage(void)

{
  if (DAT_00bdcdcc != 0) {
    SMem3_FreeLockedAlways1(DAT_00bdcdcc,s___AUPetitionSignerInfo___0084cf70,0xfffffffe,0);
  }
  DAT_00bdcdc4 = 0;
  DAT_00bdcdc8 = 0;
  DAT_00bdcdcc = 0;
  return;
}

