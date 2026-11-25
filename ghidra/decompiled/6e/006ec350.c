
void __fastcall Unit_ClearMatch_StopAutoRepeat_EndInteraction(undefined4 param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  
  if (param_2 == 0) {
    SErr_SetCachedError(0x57);
    return;
  }
  if (param_3 != '\0') {
    cVar1 = Unit_C_IsActivePlayer();
    if ((cVar1 != '\0') && (((param_4 == '/' || (param_4 == '0')) || (param_4 == '1')))) {
      StopAutoRepeat();
    }
    Unit_C_ClearBit400FreeMissiles();
  }
  Unit_C_ClearMatchedInteraction(param_1,1,1);
  UnitVis_RetargetEffectIdOrFinish(param_1,0);
  cVar1 = Unit_LocalMatchesStateMask(1);
  if (cVar1 != '\0') {
    Unit_C_EndInteraction(param_3 == '\0',1);
  }
  return;
}

