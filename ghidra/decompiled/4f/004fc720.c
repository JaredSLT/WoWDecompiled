
void TradeSkillSubClassInfo_AtexitFree(void)

{
  if ((DAT_00bddfcc & 1) == 0) {
    DAT_00bddfcc = DAT_00bddfcc | 1;
    if (DAT_00bde000 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bde000,s__PAUTradeSkillSubClassInfo___0084e250,0xfffffffe,0);
    }
  }
  return;
}

