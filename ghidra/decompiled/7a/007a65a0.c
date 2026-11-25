
uint __thiscall FmodSound_ToggleSlot88PauseStream(int param_1,int param_2,char param_3)

{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if ((-1 < param_2) && (param_2 < 4)) {
    uVar1 = *(uint *)(param_1 + 0x88);
    uVar2 = 1 << ((byte)param_2 & 0x1f);
    if (param_3 == '\0') {
      *(uint *)(param_1 + 0x88) = ~uVar2 & uVar1;
    }
    else {
      *(uint *)(param_1 + 0x88) = uVar1 | uVar2;
    }
    in_EAX = *(uint *)(param_1 + 0x88);
    if (0 < (int)in_EAX != 0 < (int)uVar1) {
      if (*(int *)(param_1 + 0x34) == 0) goto LAB_007a6651;
      iVar3 = *(int *)(param_1 + 0x30);
      if (iVar3 == -1) {
        if (in_EAX != 0) goto LAB_007a6641;
        in_EAX = _FSOUND_Stream_PlayEx_16(0xffffffff,*(int *)(param_1 + 0x34),0,1);
        *(uint *)(param_1 + 0x30) = in_EAX;
        if (in_EAX == 0xffffffff) goto LAB_007a6651;
        FmodSound_ReplayStoredAttrsAndGain(0);
        iVar3 = *(int *)(param_1 + 0x30);
        uVar4 = 0;
      }
      else {
        uVar4 = CONCAT31((int3)(in_EAX >> 8),0 < (int)in_EAX);
      }
      _FSOUND_SetPaused_8(iVar3,uVar4);
    }
LAB_007a6641:
    return ~*(uint *)(param_1 + 0x88) & 1;
  }
LAB_007a6651:
  return in_EAX & 0xffffff00;
}

