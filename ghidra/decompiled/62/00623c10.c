
void __thiscall Unit_C_PlayEmoteAtAttach(int param_1,undefined4 param_2,char param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 local_10 [12];
  
  if (param_3 != '\0') {
    iVar1 = StormHashC4edb0_FindEqualName();
    if (iVar1 == 0) {
      return;
    }
    if (*(int *)(iVar1 + 0x28) == 0) {
      return;
    }
  }
  Unit_C_AttachWorldPos(local_10,0x11);
  iVar1 = SoundDef_Open1000_ThreeArgsVol1(param_4);
  if (iVar1 != 0) {
    FmodSound_LinkOrUnlinkStoredPair(**(undefined4 **)(param_1 + 8),(*(undefined4 **)(param_1 + 8))[1]);
    FmodSound_StopFreelistIfNonzero();
    *(int *)(param_1 + 0xb28) = iVar1;
  }
  return;
}

