
undefined4 __fastcall CursorMode4_AbortCastOrDropHeld(int param_1)

{
  char cVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x14) == 4) {
    cVar1 = IsTargeting();
    if (cVar1 != '\0') {
      cVar1 = Spell_C_GetGroundTargetFlag();
      if (cVar1 == '\0') {
        AbortCast_IfTargeting();
      }
      else {
        Spell_C_AddHalfPiToReticleFacing();
      }
    }
    cVar1 = CursorDrop_ObjectIsHeld();
    if (cVar1 != '\0') {
      INTERFACESOUND_CURSORDROPOBJECT();
    }
    iVar2 = InterfaceCursor_GetMode();
    if (iVar2 == 0x11) {
      InterfaceCursor_SetMode();
      GxPalette_StoreBe2c2cThenBlit();
    }
  }
  return 0;
}

