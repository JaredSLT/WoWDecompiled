
/* re-data.md: size stated next to this address */

undefined4 __fastcall GuardNonNullIndexLt4(int param_1,int param_2)

{
  if ((param_1 != 0) && (param_2 < 4)) {
    return 1;
  }
  SErr_SetCachedError(0x57);
  return 0;
}

