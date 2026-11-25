
/* re-sim.md: introduced as the function */

undefined4 CharComponent_SectionPresent(int param_1,int param_2)

{
  if ((param_1 != 0) && (*(int *)(param_1 + 0x18 + param_2 * 4) != 0)) {
    return 1;
  }
  return 0;
}

