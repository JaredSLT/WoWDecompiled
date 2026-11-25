
void __thiscall Unit_C_PlayVoiceByRank(int param_1,int param_2)

{
  char cVar1;
  undefined4 uVar2;
  undefined1 local_10 [12];
  
  if (((*(int *)(param_1 + 0xb40) != 0) && (cVar1 = SoundVolume_ForwardAiDescAt8(), cVar1 == '\0')) &&
     ((*(int *)(param_1 + 0xb20) == 0 ||
      ((cVar1 = FmodSound_IsChannelPlaying(), cVar1 == '\0' || (*(int *)(param_1 + 0xb24) < param_2)))))) {
    *(int *)(param_1 + 0xb24) = param_2;
    FmodSound_StopFreelistIfNonzero();
    switch(*(undefined4 *)(param_1 + 0xb24)) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    default:
      goto switchD_00623aa5_caseD_3;
    case 4:
    }
    uVar2 = 0xffffffff;
    Unit_C_AttachWorldPos(local_10,0x11);
    uVar2 = SoundDef_Open1000_ThreeArgsVol1(uVar2);
    *(undefined4 *)(param_1 + 0xb20) = uVar2;
  }
switchD_00623aa5_caseD_3:
  return;
}

