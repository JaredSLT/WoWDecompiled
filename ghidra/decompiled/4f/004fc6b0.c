
void TradeSkillInfo_AtexitFree(void)

{
  if ((DAT_00bddfcd & 1) == 0) {
    DAT_00bddfcd = DAT_00bddfcd | 1;
    if (DAT_00bddfc0 != 0) {
      SMem3_FreeLockedAlways1(DAT_00bddfc0,s__PAUTradeSkillInfo___0084e230,0xfffffffe,0);
    }
  }
  return;
}

