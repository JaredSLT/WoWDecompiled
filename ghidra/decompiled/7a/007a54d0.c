
int __fastcall
FmodSound_OpenPlayLoopedStreamOrNull(undefined4 param_1,undefined4 param_2,int param_3,uint param_4,char param_5,
            uint param_6)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  if (((param_6 & 2) == 0) && (0 < DAT_0087cf00)) {
    return 0;
  }
  if (((param_6 & 2) == 0) && ((DAT_00cf55b0 == 0 && (DAT_00cf5600 == 0)))) {
    return 0;
  }
  iVar1 = _FSOUND_Stream_Open_16(param_2,param_4,0,0);
  if (iVar1 == 0) {
    return 0;
  }
  iVar2 = Sound_AllocAndLink();
  *(undefined4 *)(iVar2 + 0x84) = param_1;
  uVar3 = *(uint *)(iVar2 + 0x38) | param_6 & 0xff | 0x4000000;
  *(uint *)(iVar2 + 0x38) = uVar3;
  *(int *)(iVar2 + 0x34) = iVar1;
  if ((param_4 & 0x1000) != 0) {
    *(uint *)(iVar2 + 0x38) = uVar3 | 0x8000000;
  }
  if (param_5 != '\0') {
    *(uint *)(iVar2 + 0x88) = *(uint *)(iVar2 + 0x88) | 1;
  }
  if (param_3 != 0) {
    _FSOUND_Stream_SetLoopCount_8(iVar1,param_3);
    _FSOUND_Stream_SetEndCallback_12(*(undefined4 *)(iVar2 + 0x34),FmodSound_InsertNode_Head_DAT_00cf5590,iVar2);
  }
  if (param_5 == '\0') {
    iVar1 = _FSOUND_Stream_PlayEx_16(0xffffffff,*(undefined4 *)(iVar2 + 0x34),0,0);
    *(int *)(iVar2 + 0x30) = iVar1;
    if (iVar1 == -1) {
      FmodSound_StopAndUnlinkFiveLists();
      Freelist_PushNodeDecLive(iVar2,0,0);
      return 0;
    }
    FmodSound_ReplayStoredAttrsAndGain(0);
  }
  if ((DAT_00cf55b0 == 0) && (DAT_00cf5600 == 0)) {
    _FSOUND_SetMute_8(*(undefined4 *)(iVar2 + 0x30),1);
  }
  return iVar2;
}

