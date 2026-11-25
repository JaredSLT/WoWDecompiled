
/* re-data.md: introduced as the function */

undefined4 __fastcall ConsoleVar_ApplyLatched(int param_1)

{
  if ((*(byte *)(param_1 + 0x1c) & 2) == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0x38) == 0) {
    return 0;
  }
  ConsoleVar_Store(*(int *)(param_1 + 0x38),1,0,0,1);
  SMem3_FreeLockedAlways1(*(undefined4 *)(param_1 + 0x38),s_E__build_buildWoW_WoW_Source_Con_00865150,0x1f6,0);
  *(undefined4 *)(param_1 + 0x38) = 0;
  return 1;
}

