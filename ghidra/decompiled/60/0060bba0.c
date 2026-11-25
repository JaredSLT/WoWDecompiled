
bool Unit_C_IsEmoteAnim_AfterAnimQuery(void)

{
  int iVar1;
  
  Unit_C_CurrentAnimIdOrMinus1();
  iVar1 = Unit_C_IsEmoteAnim();
  return iVar1 != 0;
}

