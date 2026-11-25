
void PetAction_RttiTeardown(void)

{
  if ((DAT_00b71404 & 1) == 0) {
    DAT_00b71404 = DAT_00b71404 | 1;
    if (DAT_00b7142c != 0) {
      SMem3_FreeLockedAlways1(DAT_00b7142c,s___AVPetAction___00847858,0xfffffffe,0);
    }
  }
  return;
}

