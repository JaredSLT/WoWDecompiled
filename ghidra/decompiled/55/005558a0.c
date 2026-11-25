
void __fastcall DBCache_GameObjectStats_C_ClearLiveChains(undefined4 *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x39) == '\0') {
    param_1[4] = 0;
    while (((param_1[3] & 1) == 0 && (param_1[3] != 0))) {
      DBCache_GameObjectStats_C_UnlinkNode();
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
  }
  return;
}

