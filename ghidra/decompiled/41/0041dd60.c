
void ZeroKey_ClearGlobalsThenAtexit(void)

{
  ZeroKey_ClearGlobalsAssignEmpty();
  AtexitRegister_Field8ReleaseBit2();
  return;
}

