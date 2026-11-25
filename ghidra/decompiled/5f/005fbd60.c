
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall Unit_C_BiasClearMissilesThenDeathThud(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  Unit_C_ArmMoveThenActivateIfBits();
  FieldC7c_ReplaceViaDescriptorCreate();
  uVar1 = *(undefined4 *)(param_1 + 0x9c4);
  Unit_BiasStoreC98ClearFour(uVar1);
  *(undefined4 *)(param_1 + 0xc94) = uVar1;
  if ((float)*(int *)(*(int *)(param_1 + 0x110) + 0x40) /
      (float)*(int *)(*(int *)(param_1 + 0x110) + 0x58) < _DAT_0080679c) {
    cVar2 = Unit_C_IsDeadOrGhost();
    if (cVar2 == '\0') {
      Unit_C_SetHealthFlag2IfPresent();
    }
  }
  *(uint *)(param_1 + 0xd58) = *(uint *)(param_1 + 0xd58) & 0xffffdbff;
  Unit_C_FreeMissilesAtAc();
  Unit_C_FreeMissilesAtB0();
  CEffect_DrainListAtB4();
  Unit_C_PlayDeathThud();
  *(undefined4 *)(param_1 + 0xd3c) = *(undefined4 *)(param_1 + 0xd40);
  return;
}

