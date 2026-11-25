
void __fastcall CMirrorHandler_PushLookedUp338(int param_1)

{
  if (*(int *)(param_1 + 0x338) != 0 || *(int *)(param_1 + 0x33c) != 0) {
    CMirrorHandler_PushLookedUpField(*(int *)(param_1 + 0x338),*(int *)(param_1 + 0x33c),4,HealthBar_SetUnitHealth,param_1,0);
    CMirrorHandler_PushLookedUpField(*(undefined4 *)(param_1 + 0x338),*(undefined4 *)(param_1 + 0x33c),4,HealthBar_SetUnitHealth,
                 param_1,0);
  }
  return;
}

