
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* re-ui.md: introduced as the function */

float10 __thiscall CLayoutFrame_ScanAnchorX(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  float10 fVar3;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      piVar1 = *(int **)(param_1 + 4 + *(int *)(param_2 + iVar2 * 4) * 4);
      if ((piVar1 != (int *)0x0) &&
         (fVar3 = (float10)(**(code **)(*piVar1 + 4))(*(undefined4 *)(param_1 + 0x58)),
         fVar3 != (float10)_DAT_00cf550c)) {
        return fVar3;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < param_3);
  }
  return (float10)_DAT_00cf550c;
}

