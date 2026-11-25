
void __fastcall CMirrorHandler_DropLookedUp338(int param_1)

{
  if (*(int *)(param_1 + 0x338) != 0 || *(int *)(param_1 + 0x33c) != 0) {
    CMirrorHandler_DropLookedUpMatch(*(int *)(param_1 + 0x338),*(int *)(param_1 + 0x33c),HealthBar_SetUnitHealth,param_1);
    CMirrorHandler_DropLookedUpMatch(*(undefined4 *)(param_1 + 0x338),*(undefined4 *)(param_1 + 0x33c),HealthBar_SetUnitHealth,
                 param_1);
  }
  return;
}

