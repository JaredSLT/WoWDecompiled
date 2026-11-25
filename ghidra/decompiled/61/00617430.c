
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-sim.md: introduced as the function */

float10 __fastcall Unit_C_PitchLimitOrFieldB8(int param_1)

{
  char cVar1;
  
  cVar1 = Unit_C_AllowsWidePitch();
  if (cVar1 == '\0') {
    return (float10)_DAT_00801628;
  }
  return (float10)*(float *)(param_1 + 0xb8);
}

