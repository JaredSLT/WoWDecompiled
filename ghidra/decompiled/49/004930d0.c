
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __thiscall GameUI_SetInteractGuid(int *param_1,undefined4 param_2)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  
  if ((*param_1 == DAT_00b4e2d0) && (param_1[1] == DAT_00b4e2d4)) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (DAT_00b4e2d0 != 0 || DAT_00b4e2d4 != 0) {
    GameUI_EndInteractGuid();
  }
  DAT_00b4e2d0 = *param_1;
  DAT_00b4e2d4 = param_1[1];
  _DAT_00b4e2c0 = (float)param_2;
  if ((DAT_00b4e2d0 != 0 || DAT_00b4e2d4 != 0) &&
     (iVar3 = TheTypedLookup(DAT_00b4e2d0,DAT_00b4e2d4,0x18d3), iVar3 != 0)) {
    uVar1 = *(uint *)(*(int *)(iVar3 + 8) + 8);
    if ((uVar1 >> 4 & 1) != 0) {
      _DAT_00b4e2c0 = (_DAT_008044b0 + _DAT_0080306c) * (_DAT_008044b0 + _DAT_0080306c);
      return;
    }
    if (((uVar1 >> 3 & 1) != 0) && (!bVar2)) {
      Player_C_StartUnitPosEffect(1);
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
      return;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      GameObject_C_StrategyV7c();
    }
  }
  return;
}

