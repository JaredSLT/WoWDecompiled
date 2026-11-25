
void __fastcall TradeSkill_StoreSelectedId(uint param_1)

{
  if ((DAT_00bde04c <= param_1) ||
     (DAT_00bde044 = **(int **)(DAT_00bddfc0 + param_1 * 4), DAT_00bde044 < 1)) {
    DAT_00bde044 = 0;
  }
  return;
}

