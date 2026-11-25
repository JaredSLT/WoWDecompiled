
void SOUNDDEFINITION_Ptr_scalar_dtor(void)

{
  if (DAT_00b0621c != 0) {
    SMem3_FreeLockedAlways1(DAT_00b0621c,s__PAUSOUNDDEFINITION___0083620c,0xfffffffe,0);
  }
  return;
}

