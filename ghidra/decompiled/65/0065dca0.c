
void __fastcall RGN_ClearOwnerNodes(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  param_1[4] = 0;
  while ((uVar2 = param_1[3], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    RGN_LinkAtOffsetOrSentinel(uVar2);
    RGN_UnlinkAndClearLinks();
  }
  uVar2 = 0;
  if (param_1[6] != 0) {
    iVar3 = 0;
    do {
      while ((uVar1 = *(uint *)(iVar3 + param_1[7] + 8), (uVar1 & 1) == 0 && (uVar1 != 0))) {
        (**(code **)*param_1)(uVar1);
      }
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0xc;
    } while (uVar2 < (uint)param_1[6]);
  }
  while ((uVar2 = param_1[0xc], (uVar2 & 1) == 0 && (uVar2 != 0))) {
    RGN_FreeFoundParamPtr();
    RGN_FreeRectFPtr();
    RGN_FreeSourcePtr();
    RGN_UnlinkAndClearLinks();
    RGN_UnlinkAndClearLinks();
    SMem3_FreeLockedAlways1(uVar2,s___AURGN___00866ac4,0xfffffffe,0);
  }
  return;
}

