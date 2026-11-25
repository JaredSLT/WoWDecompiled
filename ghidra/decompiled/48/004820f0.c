
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void Spell_C_UpdateGroundReticleFromPick(int param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  float10 fVar4;
  
  cVar1 = IsTargeting();
  if ((cVar1 == '\0') || (cVar1 = Spell_C_TargetMaskHas0x60(), cVar1 == '\0')) {
    thunk_GxPalette_StoreBe2c2cThenBlit();
    GameUI_StoreMouseoverIfChanged(0,0);
    return;
  }
  _DAT_00b4b3a0 = *(undefined4 *)(param_1 + 8);
  _DAT_00b4b3a4 = *(undefined4 *)(param_1 + 0xc);
  _DAT_00b4b3a8 = *(undefined4 *)(param_1 + 0x10);
  cVar1 = Spell_C_CheckGroundPointInRange();
  if (cVar1 == '\0') {
    DAT_0083dc2c = 1;
    DAT_00b4b3b0 = 0.0;
  }
  else {
    DAT_0083dc2c = 0;
    fVar4 = (float10)Spell_C_GetCastRadius();
    if ((float10)_DAT_00804478 <= fVar4) {
      DAT_00b4b3b0 = 20.0;
    }
    else {
      fVar4 = (float10)Spell_C_GetCastRadius();
      DAT_00b4b3b0 = (float)fVar4;
    }
  }
  GxPalette_StoreBe2c2cThenBlit();
  iVar2 = Spell_C_GetGroundReticle();
  if (iVar2 == 0) {
    return;
  }
  uVar3 = Spell_C_GetGroundTargetFlag();
  uVar3 = uVar3 & 0xff;
  fVar4 = (float10)Spell_C_GetReticleFacing(uVar3);
  MapObj_Dispatch98110ByFlag8Or40((float)fVar4,uVar3);
  return;
}

