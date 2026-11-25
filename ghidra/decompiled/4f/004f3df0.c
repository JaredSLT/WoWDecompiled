
void PetitionSignerInfo_AtexitFree(void)

{
  if ((DAT_00bdcd94 & 1) == 0) {
    DAT_00bdcd94 = DAT_00bdcd94 | 1;
    if (DAT_00bdcdcc != 0) {
      SMem3_FreeLockedAlways1(DAT_00bdcdcc,s___AUPetitionSignerInfo___0084cf70,0xfffffffe,0);
    }
  }
  return;
}

