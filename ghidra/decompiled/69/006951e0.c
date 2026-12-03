
void DispatchFourcc_DSE_DSL_DSO_Slot168(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0x45534424) {
    if (*(int *)(param_5 + 0x168) != 0) {
      FmodSound_FadeE04IfUnpackOk();
      *(undefined4 *)(param_5 + 0x168) = 0;
    }
  }
  else {
    if (param_1 == 0x4c534424) {
      if (*(int *)(param_5 + 0x168) != 0) {
        iVar1 = FSOUND_ListenerPos_DwordAtUnpackedSlot();
        if (iVar1 != param_2) {
          FmodSound_FadeE04IfUnpackOk();
          *(undefined4 *)(param_5 + 0x168) = 0;
        }
      }
      if (*(int *)(param_5 + 0x168) == 0) {
        uVar2 = FSOUND_ListenerPos_StoreFiniteAndPackId(0);
        *(undefined4 *)(param_5 + 0x168) = uVar2;
        return;
      }
      FSOUND_ListenerPos_WriteIfFiniteChanged();
      return;
    }
    if (param_1 == 0x4f534424) {
      SoundDef_Open1000IfInRadius_2_2(0xffffffff,0x3f800000);
      return;
    }
  }
  return;
}

