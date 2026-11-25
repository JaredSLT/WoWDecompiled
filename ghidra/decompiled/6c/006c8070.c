
/* re-world.md: The normalised animation parameter */

float10 __thiscall TheNormalisedAnimationParameter(int param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8) * 0x1c;
  return ((float10)param_2 / (float10)*(int *)(&DAT_00ce8834 + iVar1)) *
         (float10)*(float *)(&DAT_00ce8828 + iVar1);
}

