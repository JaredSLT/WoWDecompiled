
undefined4 __fastcall UnitSound_FootstepId(int param_1,uint param_2)

{
  if ((param_1 != 0) && (param_2 < 4)) {
    return *(undefined4 *)(param_1 + 0x38 + param_2 * 4);
  }
  return 0;
}

