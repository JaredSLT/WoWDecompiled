
void EvtInput_LatchIfMaskNotSubset(void)

{
  if ((DAT_00883f44 != 0) && (DAT_00883f44 != (DAT_00883f40 & DAT_00883f44))) {
    EvtInput_LatchIfArgLe1();
    return;
  }
  return;
}

