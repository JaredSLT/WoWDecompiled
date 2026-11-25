
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float10 ServerLink_ScaledTruncTick(void)

{
  uint uVar1;
  
  uVar1 = thunk_ServerLink_TruncTickOrTsc();
  return (float10)uVar1 * (float10)_DAT_00801360;
}

