
void __fastcall GameUI_EndInteractGuid(int *param_1,char param_2)

{
  int iVar1;
  
  if (((DAT_00b4e2d0 != 0 || DAT_00b4e2d4 != 0) && (DAT_00b4e2d0 == *param_1)) &&
     (DAT_00b4e2d4 == param_1[1])) {
    iVar1 = TheTypedLookup(DAT_00b4e2d0,DAT_00b4e2d4,0x18eb);
    if ((iVar1 != 0) && ((*(uint *)(*(int *)(iVar1 + 8) + 8) >> 4 & 1) == 0)) {
      if (param_2 == '\0') {
        Player_C_StartUnitPosEffect(0);
      }
      Unit_C_SelectAnimThenPlayOrCamera(0xffffffff);
    }
    GameUI_CloseInteractFrames();
    return;
  }
  return;
}

